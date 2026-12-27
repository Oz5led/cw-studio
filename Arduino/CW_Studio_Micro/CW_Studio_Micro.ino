/*
  CW Studio - USB-interface til paddle og straight key
  Board: Arduino Micro / ATmega32U4, 5 V / 16 MHz.
  Ny eksempel-kode; IKKE udlaest fra et eksisterende interface.
  SPDX-License-Identifier: MIT
  Copyright (c) 2026 CW Studio Arduino contributors

  Eksempel paa ledningsfoering til et 3,5 mm TRS-stik:
    Spids / prik-kontakt   -> D2
    Ring / streg-kontakt   -> D3
    Faelles / skaerm       -> GND
  Straight key: kontakt mellem D2 og GND; D3 er ubrugt.
  D2/D3 er dette eksempels valg. Kontroller de faktiske ledninger,
  hvis koden skal tilpasses et allerede bygget interface.

  Bibliotek: Arduinos officielle Keyboard.
  Vaelg Arduino Micro i Arduino IDE, og installer Keyboard via
  Library Manager. Klassisk Nano/Uno med ATmega328P kan ikke bruge
  denne sketch som USB-tastatur gennem deres almindelige USB-port.

  Prik sender venstre Ctrl, streg sender hoejre Ctrl.
  Begge kontakter kan holdes samtidig. Programmet paa PC'en laver
  keyer-timing og squeeze; denne sketch overfoerer kun tryk/slip.
  Vaelg Paddle eller Straight key i CW Studio / VBand.

  Ved opstart skal begge kontakter vaere sluppet i mindst 50 ms.
  Koden skriver ingen tekst og venter ikke paa en aaben COM-port.
*/
#include <Arduino.h>
#include <Keyboard.h>

#if !defined(__AVR_ATmega32U4__)
#error "Denne sketch er beregnet til Arduino Micro / ATmega32U4."
#endif

const uint8_t PRIK_PIN = 2;
const uint8_t STREG_PIN = 3;
const uint32_t DEBOUNCE_MS = 3;
const uint32_t START_RELEASE_MS = 50;

struct Contact {
  uint8_t pin;
  uint8_t key;
  bool rawDown;
  bool stableDown;
  uint32_t changedAt;
};

void updateContact(Contact &contact, uint32_t now);

Contact prik = {PRIK_PIN, KEY_LEFT_CTRL, false, false, 0};
Contact streg = {STREG_PIN, KEY_RIGHT_CTRL, false, false, 0};
bool ready = false;
uint32_t releasedSince = 0;

// Hver kontakt har sin egen filtrering og sit eget holdte USB-signal.
void updateContact(Contact &contact, uint32_t now) {
  const bool down = digitalRead(contact.pin) == LOW;
  if (down != contact.rawDown) {
    contact.rawDown = down;
    contact.changedAt = now;
  }
  if (contact.stableDown != contact.rawDown &&
      uint32_t(now - contact.changedAt) >= DEBOUNCE_MS) {
    contact.stableDown = contact.rawDown;
    if (contact.stableDown) {
      Keyboard.press(contact.key);
    } else {
      // Frigiv kun denne kontakt: den anden kan stadig vaere holdt.
      Keyboard.release(contact.key);
    }
  }
}

void setup() {
  pinMode(PRIK_PIN, INPUT_PULLUP);
  pinMode(STREG_PIN, INPUT_PULLUP);
  Keyboard.begin();
  Keyboard.releaseAll();
  releasedSince = millis();
}

void loop() {
  const uint32_t now = millis();
  if (!USBDevice.configured()) {
    ready = false;
    releasedSince = now;
    prik.rawDown = prik.stableDown = false;
    streg.rawDown = streg.stableDown = false;
    Keyboard.releaseAll();
    delay(1);
    return;
  }
  if (!ready) {
    if (digitalRead(PRIK_PIN) == LOW || digitalRead(STREG_PIN) == LOW) {
      releasedSince = now;
    } else if (uint32_t(now - releasedSince) >= START_RELEASE_MS) {
      ready = true;
    }
    delay(1);
    return;
  }
  updateContact(prik, now);
  updateContact(streg, now);
  delay(1);
}
