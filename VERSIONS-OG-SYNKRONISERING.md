# Versioner og fælles brugerdata

Aktuel hybridversion: **0.25-dev.25**. [Hent Windows-testen](https://github.com/Oz5led/cw-studio/releases/tag/v0.25-dev.25) · [Webapp](https://app.cwstart.app/).

Begge bygger på samme CW-kerne, samme versionsnummer og samme Supabase-projekt. RELEASE.json indeholder den godkendte versions metadata og Windows-pakkens størrelse og kontrolsum. Ejerpanelet kontrollerer online- og GitHub-versionen. Et fælles bygge-/kontrolforløb stopper ved forskellig version, kodeidentitet, database eller Windows-pakke. Remote publicering håndteres fortsat som en kontrolleret udgivelse; dette er ikke en ny ubemandet CI-tjeneste.

Brug **samme bekræftede CW Start-konto** på mobil, i browser og i Windows-testen. Resultater, historik, fejl, Koch-progression og personlige træningsindstillinger følger kontoen. Hardware- og visningsvalg er lokale for hver enhed.

Egne ændringer sendes efter gemning. Modtagelse kontrolleres normalt hvert 15. sekund og ekstra ved fokus, tilbagevenden til webfanen, genoprettet net og træningsstart. Brug Synkroniser nu ved enhedsskift og se sidste synkronisering. En reel indstillingskonflikt kræver valg af den ønskede værdi, men forhindrer ikke aflevering af træningsresultater. Aktiv CW beholder sin aktuelle timing til pause/afslutning.

Uden internet gemmes resultater lokalt og genforsøges senere. Øjeblikkelig lighed mellem offlineenheder er ikke mulig. En tidligere synkronisering er ikke bevis for, at alle enheder netop nu har samme data. Gamle browsercaches og installerede testpakker skal stadig opdateres af brugeren.

Webfiler hostes hos Vercel. Fælles konto-/træningsdata ligger i Supabase i EU med kontoadskilt adgang. Browseren har en lokal offlinekopi i IndexedDB; Windows bruger lokal filopbevaring og DPAPI-beskyttet login. Appens fulde udviklingskildekode og Git-historik opbevares privat og er ikke del af dette distributionsrepo.

Den gamle stabile 0.24 er en separat legacy-kanal og migreres ikke automatisk til den nye konto-/datalagring. Hybridtesten bruger lokal træning uden AI. Kontotilmelding/mail er fortsat under afprøvning, og webappen er offentligt tilgængelig med en gratis konto. Der er ikke bestilt et betalt abonnement til testbrugeren.


Fra dev.16 understøttes engangskoder fra mailen til bekræftelse og nulstilling. Indtast mailadresse og kode i appen; koden sendes ikke i webadressen eller som træningsdata. Windows åbner kontoforløbet på hjemmesiden. Brug samme konto bagefter.

Fra dev.24 gemmes accept af beta-vilkår og modtagelse af privatlivsinformation med serverdato, version og dokumentsprog i samme konto. Onlinevisning kræver et særskilt frivilligt valg og kan slås fra uden at stoppe træning eller synkronisering.
