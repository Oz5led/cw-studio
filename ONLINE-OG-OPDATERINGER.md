# Online og opdateringer · CW Studio 0.21

## Fast onlineprofil og brugsstatistik

Før træneren åbner, skriver brugeren call eller navn på startskærmen.
Her står tydeligt, at onlinevisning og brugsstatistik til OZ5LED er en fast del
af programmet. **Gem og åbn træneren** aktiverer profilen. Der er ikke længere
afkrydsningsfelter til at skjule profilen eller fravælge statistik.
Tidligere profiler får også denne skærm én gang efter opdateringen, før den
nye deling aktiveres. Et tidligere fravalg tilsidesættes ikke i baggrunden.

Dit call/navn vises for andre i onlinelisten, mens appen er åben og har
forbindelse. Appen kontakter tjenesten cirka hvert 30. sekund. En station
forsvinder efter højst 90 sekunder uden kontakt. Appen forsøger at melde sig
offline, når den lukkes. Kaldesignaler er selvoplyste; en registrering er én
installation, ikke en verificeret radioamatør eller en unik person.

Tjenesten gemmer call/navn samt appversion. OZ5LED modtager øvelsestyper,
antal træningsintervaller og opgaver samt tilnærmet aktiv træningstid.
CW-tekster, svar, score, lyd, ChatGPT-samtaler og ChatGPT-login sendes ikke til
onlinetjenesten. Aktivitet opbevares højst 366 dage. En privat installationstoken
bruges til at vedligeholde profilen; den vises ikke i brugerfladen.

Uden internet fortsætter lokal træning efter profilaktivering, men onlinevisning
og aflevering af statistik kræver forbindelse. Ikke-afleveret aktivitet gemmes
ikke i en permanent kø. Statistik er derfor ikke en fuldstændig optælling.

Administration:
https://cw-studio-oz5led-online.balmybeam129.chatgpt.site/admin

Ejeren logger ind med projektets ChatGPT-konto. Administrationen viser
tilmeldinger, aktivitet i dag og de seneste 7/30 dage, øvelsestyper og versioner.
Dage følger UTC. Ældre appversioner beholder deres tidligere valg; kun profiler
med statistikdeling tæller i aktivitetsoversigten.

## Opdateringer fra GitHub

Projektets udgivelser:
https://github.com/Oz5led/cw-studio/releases

Ved opstart spørger appen GitHub efter seneste stabile udgivelse. Med
**Hent opdateringer automatisk** tilvalgt hentes en nyere installer i baggrunden.
**Tjek GitHub** foretager et nyt tjek. Slår du automatisk hentning fra, kan du
stadig vælge **Hent opdatering** manuelt.

Programmet kontrollerer en digital signatur, versionsnummer, filstørrelse og
SHA-256-kontrolsum. En ufuldstændig eller ændret pakke sættes ikke i kø.
Kun udgivelser med programmets korrekte signeringsnøgle accepteres.
Denne opdateringssignatur er særskilt fra Windows' Authenticode/SmartScreen.

En godkendt opdatering venter, til CW Studio lukkes. En separat hjælper venter
på, at appen er stoppet, gentager signatur- og filkontrollen og installerer
uden at åbne appen igen. Næste opstart bruger den nye version.
Automatisk installation gælder den normalt installerede kopi.
Et mislykket tjek, manglende internet eller en manglende GitHub-udgivelse
forhindrer ikke lokal træning. Der ændres ikke på firewall eller antivirus.

Programfiler ligger under den aktuelle brugers Programs-mappe. Call, login,
indstillinger og progression ligger separat i:
%LOCALAPPDATA%\OZ5LED-CW
Denne mappe erstattes ikke af en programopdatering.

Brugere på 0.17 og tidligere skal installere den første version med
opdateringsfunktionen manuelt én gang.

## Sådan udgiver ejeren en opdatering

Bemærk til ejeren: Byggetrinene nedenfor bruger den særskilte kildekodepakke.
Dette distributionsrepo indeholder ikke appens src/, client/ eller byggescripts.


Ændringer i en chat er ikke i sig selv en udgivelse. Først ændres koden og
versionsnummeret, derefter bygges og testes installationspakken.

1. Bevar samme GitHub-projekt og samme offentlige signeringsnøgle.
2. Kør scripts/build.ps1 på Windows med den dokumenterede Node-runtime.
3. Signér med scripts/sign-release.mjs og den private nøgle, som opbevares
   uden for projekt- og distributionsmapperne.
4. Opret først en kladde til en GitHub Release med tag vVERSION.
5. Vedhæft CW-Studio-Setup-VERSION.exe, CW-Studio-VERSION-Windows.zip og
   cw-studio-update.json fra den samme verificerede build.
6. Kontrollér filerne og udgiv kladden som en stabil udgivelse.

Den private signeringsnøgle må ikke lægges i GitHub, kildekode-ZIP, chat,
installer eller offentlige filer. Tag en privat sikkerhedskopi af den.
Interesserede behøver ikke GitHub-login for at hente offentlige udgivelser.
Hver bruger beholder sin egen eventuelle ChatGPT-forbindelse i træneren.
