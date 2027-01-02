# Online og opdateringer

## Hybridtest 0.25-dev.25

[Hent Windows-testen](https://github.com/Oz5led/cw-studio/releases/tag/v0.25-dev.25). Pak hele ZIP-filen ud og start **app/CW-Studio.exe**. Luk den normale app først.

Hybridtesten og [webappen](https://app.cwstart.app/) bruger samme bekræftede CW Start-konto. Webappen er offentligt tilgængelig med gratis konto; registrering, mailbekræftelse og reset er fortsat under afprøvning. Der er ikke bestilt et betalt abonnement til brugeren.

Træningsindstillinger, historik, resultater, fejlstatistik og Koch-progression synkroniseres. Modtagelse tjekkes normalt hvert 15. sekund i åbne/synlige vinduer samt ved fokus, genoprettet internet og ny træningsstart. Status, sidste synkronisering og en Synkroniser nu-knap findes i appen. Under aktiv CW anvendes timingændringer efter pause eller afslutning. Offline-resultater gemmes lokalt og forsøges igen ved forbindelse. Hardwareindstillinger kan være forskellige på hver enhed. Første login kræver internet og en bekræftet konto. Windows-login beskyttes under den aktuelle Windows-bruger med DPAPI.

Appen sender højst én onlinekontakt i minuttet fra et synligt, indlogget vindue. Online betyder kontakt inden for de seneste to minutter. Call/brugernavn og navn vises kun for andre indloggede brugere, hvis brugeren aktivt har valgt frivillig onlinevisning. Mail og træningsstatistik vises kun for brugeren selv og den autoriserede ejer. Til-/fravalg registreres serverbaseret med dato og dokumentsversion. Et fravalg gælder også over for gamle klienter og stopper ikke træning eller synkronisering.

[Ejerpanel](https://cw-studio-test-oz5led.vercel.app/api/admin): konti, mail-/loginstatus, onlineaktivitet, træningsstatistik, versioner og feedback. Adgang kræver den særskilt autoriserede CW Start-ejerkonto. Det er ikke tilstrækkeligt at skrive ejerens call.

Den nye test sender ikke en fælles OpenAI-nøgle og bruger ingen AI. Den er adskilt fra ChatGPT-forbindelsen i 0.24.

## To forskellige opdateringsforløb

**Webappen:** Browseren henter en ny offlineversion. Afslut øvelsen og luk gamle appvinduer, før en ventende version aktiveres. Brug om nødvendigt [åbn nyeste webversion](https://cw-studio-test-oz5led.vercel.app/api/update). Denne funktion bevarer login, profil og historik og nulstiller kun forbindelsen til den gamle appcache.

**Windows-testen:** Hent en ny test-ZIP manuelt fra GitHub. Testen har endnu ikke sin egen automatiske updater. Den erstatter ikke den normale 0.24-installation og importerer ikke dens data automatisk.

**Stabil Windows 0.24:** Den eksisterende installerede udgave kontrollerer GitHub efter seneste stabile udgivelse. En nyere, godkendt installer kan hentes og installeres ved lukning. Programmet kontrollerer opdateringssignatur, version, filstørrelse og SHA-256 før installation. Kun pakker signeret med den korrekte private nøgle accepteres.

0.25-dev.25 er en prerelease og publiceres uden nyt cw-studio-update.json. 0.24-brugere overføres derfor ikke automatisk til en test med nyt kontosystem og separat datalagring. En sådan overgang kræver først testet migration og opdateringsforløb.

## Den tidligere tjeneste

Den hidtidige Site og Windows 0.24 gemmer installationer/aktivitet særskilt fra Supabase-konti. Ejerpanelet viser begge kilder, uden at lægge installationer sammen som personer. Tidligere konti og træningsdata importeres ikke automatisk.

Den gamle onlinevisning har op til 90 sekunders levetid. Aktivitetsstatistik fra gamle installationer følger tidligere indstillinger og opbevares højst 366 dage. CW-tekster, svar, score, lyd og ChatGPT-login sendes ikke til denne gamle statistikservice.

## Kildekode og udgivelse

Dette distributionsrepo indeholder ikke appens fulde udviklingsprojekt. Private backups, Git-historik, migrationsfiler, brugerdata og signeringsnøgler må ikke uploades. GitHubs Source code-downloads indeholder kun repoets vejledninger og Arduino-eksempler. Runtime-JavaScript i en brugerpakke kan stadig inspiceres.

En ændring i en chat er ikke automatisk en udgivelse. Windows-pakken bygges og testes særskilt, hvorefter den udgives på GitHub. Fremtidige stabile opdateringer skal beholde den korrekte signeringsnøgle og afprøves med bevaret profil/progression. Private nøgler forbliver uden for distributionsmapperne.
