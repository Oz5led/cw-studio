# Kiwi-lytning · CW Studio 0.21

1. Vælg modtager og tryk **Start lytning**. Standard er danske OZ1AEF.
2. Modtagerens egen KiwiSDR-klient åbner i et udvidet vindue i træneren,
   indstillet til **3547.000 kHz CW** og 500 Hz filter.
3. KiwiSDR kan bede om call/navn og et klik for at starte lyden. Dette er
   modtagerens egen startskærm. Det, du skriver her, sendes til SDR-ejeren.
4. Brug modtagerens egen lydstyrke. **Minimér** skjuler kontrollen, mens
   lyden fortsætter. **Vis SDR-kontrol** åbner den igen.
5. **Stop** lukker modtageren og frigiver kanalen. Lukning af appen gør det samme.

Den tidligere forenklede lydklient blev afvist af OZ1AEF efter cirka 10 sekunder.
Modtageren begrænser adgang for eksterne lydklienter. I stedet bruges dens
originale webklient med dens egen adgangskontrol, lydstart og statusvisning.
Den er afprøvet i CW Studio med en vedvarende forbindelse, aktiv Audio FFT,
S-meter og løbende lydtrafik på cirka 48 kb/s. Systemlyden er ikke optaget.
Appen angiver kun, at vinduet er åbnet; den påstår ikke live-lyd alene ud fra,
at websiden er indlæst. En optaget eller afvist kanal vises af KiwiSDR selv.

Appen videresender ikke automatisk din stationsprofil eller ChatGPT-login til
SDR'en. Modtageren kan se din netværksadresse som ved et almindeligt webbesøg.
Ingen lyd optages, og ingen RF sendes. Uden internet eller en ledig kanal
kan der ikke lyttes. **Åbn hele modtageren** er også tilgængelig under hjælpen.

Modtagere:
- OZ1AEF: http://87.104.90.69:8073/
- SDR Esbjerg: http://21086.proxy.kiwisdr.com/
- OZ1BFM i Vejby: http://oz1bfm.proxy.kiwisdr.com/

De to alternativer er ikke verificeret med stabil live-lyd i denne udgivelse.
Modtagerliste: http://rx.linkfanel.net/kiwisdr_com.js
Original klient: https://github.com/jks-prv/KiwiSDR
