# CW Start · OZ0AI

CW-træning til **modtagelse (RX) og sending (TX)** på Windows og som webtest.

## Nyeste testudgave: 0.25-dev.25

**[Hent Windows-testen 0.25-dev.25](https://github.com/Oz5led/cw-studio/releases/tag/v0.25-dev.25)** · [Stabil Windows 0.24](https://github.com/Oz5led/cw-studio/releases/tag/v0.24)

Nyt: **prosigns i Q-grupperne**, flere CW-forkortelser og lejlighedsvise, selvrettede sendefejl med otte prikker i ragchew. Gennemgået mod IARU/ITU; 539 regressionstest og Windows-opstart består.

Den nye udgave er en **separat hybridtest**, ikke en automatisk opgradering af 0.24.

1. Hent **CW-Studio-0.25-dev.25-Windows-test.zip** på udgivelsessiden.
2. Pak hele filen ud, og luk den almindelige CW Start.
3. Start **app/CW-Studio.exe**. Kræver Windows 10/11, 64 bit, Microsoft Edge og en bekræftet CW Start-testkonto.

Vælg Dansk, Deutsch, English, Español, Français, Italiano, Português, Polski, 日本語 eller 中文（简体） øverst. [Webappen](https://app.cwstart.app/) bruger samme konto og synkronisering. Kontotilmelding og mails er under afprøvning. Du skal ikke købe Vercel eller indtaste betalingskort for at træne.

**Nyt i dev.24:** Privatlivspolitik og brugsvilkår med daterede, versionerede Supabase-kvitteringer. Frivillig onlinevisning, ejerens acceptoversigt og handelsbetingelser som udkast. Brugerfladetekster på ti sprog; selve dokumenterne på dansk og engelsk. 539 regressionstest, Windows-opstart og mobil-/desktopkontrol er bestået. Ingen historisk accept er konstrueret. Beta forbliver gratis og betaling kun test; uafhængig juridisk godkendelse er ikke udført.

**Bevaret fra dev.23:** Kaffeikonet er fjernet fra træneren. Hverdagsbånd har markant mindre støj, og Contest-skyderen regulerer nu både antal og styrke på 0–3 nabostationer under afspilning. 524 regressionstest og Windows-opstart er bestået.

**Bevaret fra dev.22:** Tydeligere CW i Hverdagsbånd med mindre baggrundsstøj, kompakt valgt øvelse, rettet sprogmenu på mobil og bedre hjælpetekst i lyst tema. 522 regressionstest og Windows-opstart er bestået. Ingen større ændringer af design eller panelrækkefølge.

**Bevaret fra dev.21:** Forenklet kinesisk brugerflade og hjælp, originale mandarinøvelser samt nyheder fra 中新网 i kontekstbaseret pinyin. International CW bruger pinyin uden toner; ü skrives V. Kinesiske talegenkendelsesresultater kan omsættes til redigerbar pinyin. Bekræftelses- og nulstillingsmails er opdateret til ti sprog. 521 regressionstest, Windows-opstart og kontrol af kinesisk i mørk/lys mobilvisning er bestået. Kinesiske konto-/synkroniseringsbeskeder og opdateringssiden følger nu også browserens sprogkode. Ingen uafhængig modersmålsvurdering eller adgangstest fra Fastlandskina er udført. Alle funktioner er fortsat gratis i Beta; livebetaling er spærret.

**Bevaret fra dev.19:** Polsk og japansk, Pro-tildeling med udløbsdato og bekræftet sletning af medlemmer/rapporter. Adminadgang, beskyttelse af ejerkonti og eksisterende træningsdata er bevaret.

**Bevaret fra dev.15:** Styrket synkronisering, genforsøg uden dubletter, synlig status og Synkroniser nu. Lytterprofiler uden call bevares ved genåbning. Downloadknappen i webappen følger samme hybridversion som Windows-pakken. Se [versioner og synkronisering](VERSIONS-OG-SYNKRONISERING.md).

## Træning

- QSO og ragchew med faste lokale scenarier og tilfældige stationer fra 18 lande.
- Koch, 5-tegnsgrupper, Q-grupper, forkortelser, afskrivning og sprogspecifikke nyheder.
- Op til 40 WPM i RX/TX, valgfri tegn/minut-visning, tone og lydstyrke.
- Skærmpaddle/straight key og piletaster på PC; Arduino/VBand og iambic keying bevares.
- Simuleret QRM/QRN/QSB, lys/mørk tilstand, editor, score, progression og tekstbaseret hjælp.
- Konto, offline-resultatkø og synkronisering af indstillinger, træningsresultater og Koch-fremgang.
- Ti internationale HTTPS-SDR-modtagere. Nogle kræver manuel frekvensindstilling.
- Idéer/fejlrapporter i appen og et samlet, beskyttet ejerpanel.

RX kræver lyd. TX kan nu trænes med skærmknapper eller tastatur uden ekstra hardware. Til egen fysisk paddle/straight key bruges et passende Arduino/VBand-interface. Arduino Micro/Leonardo-eksemplet følger med; forbindelsen skal passe til dit konkrete interface.

**Hybridtesten bruger lokal træning uden AI.** Den har ingen fælles API-nøgle og ingen AI-omkostninger. ChatGPT-integrationen i den tidligere 0.24 er separat og følger ikke med denne test.

## Privatliv og vilkår

[Privatlivspolitik](https://cwstart.app/legal/2027-01-02.1/da/privacy.html) · [Gratis beta-vilkår](https://cwstart.app/legal/2027-01-02.1/da/beta_terms.html) · [Handelsbetingelser — udkast](https://cwstart.app/legal/2027-01-02.1/da/paid_terms.html)

Nye konti bekræfter brugsvilkår og modtagelse af privatlivsinformation; onlinevisning vælges særskilt. Kvitteringer følger kontoen på web og Windows. Eksisterende brugere kan se og bekræfte den aktuelle version under Konto og synkronisering → Privatliv og vilkår.

## Data og opdateringer

Data fra 0.24 bevares separat og importeres ikke automatisk. Testpakken erstatter ikke den installerede 0.24 og har ikke sin egen automatiske opdatering. 0.24 beholder sin signerede GitHub-opdateringskanal; en automatisk overgang kræver først en testet dataflytning.

Onlinevisning er frivillig og er slået fra, indtil brugeren selv vælger den. Mail og træningsstatistik er kun synlige for brugeren og den autoriserede ejer. Hardwareindstillinger er lokale for hver enhed. Se [online og opdateringer](ONLINE-OG-OPDATERINGER.md) og [versionshistorikken](RELEASE-NOTES.md).

[简体中文使用说明](README-zh.md)

## English – preview

Download the **0.25-dev.25 Windows test ZIP**, extract the entire archive and run **app/CW-Studio.exe**. Close the regular CW Start first. A confirmed CW Start test account is required; email-code confirmation and password reset are being tested with Brevo.

Ten interface languages, including Polish, Japanese (international CW/romaji) and Simplified Chinese (Mandarin pinyin), local RX/TX, Koch and group practice, 40 WPM, on-screen straight key/paddle, keyboard arrows, worldwide QSO identities, sync and offline results. Physical keys use a suitable Arduino/VBand interface. The preview uses no AI, keeps 0.24 data separate and does not replace or auto-update the stable installation.

## Feedback og støtte

Meld idéer og fejl i appen. Beskriv version, øvelsestype og hvad der skete. Undlad loginfiler, adgangskoder og API-nøgler.

☕ [Støt CW Start / Support CW Start via GitHub Sponsors](https://github.com/sponsors/Oz5led)

## Distribution og kildekode

Dette er et **distributionsrepo** med vejledninger, funding-konfiguration og Arduino-eksempler. Appens fulde udviklingsprojekt, Git-historik, database-migrationer, private nøgler og brugerdata opbevares privat og uploades ikke hertil. Ingen open source-licens for selve appen er tildelt her.

GitHubs automatiske **Source code (zip/tar.gz)** indeholder kun dette distributionsrepo, ikke appens udviklingsprojekt. JavaScript i webappen og den kørbare brugerpakke kan dog teknisk inspiceres; dette giver ikke fuld beskyttelse mod kopiering.

Arduino-eksemplerne har deres egen licens i [Arduino/LICENSE.txt](Arduino/LICENSE.txt). Tredjepartskomponenter beholder deres respektive licenser. Dette repo indeholder ikke private signeringsnøgler.

73 de OZ5LED
