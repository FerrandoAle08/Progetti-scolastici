Gestione Parco Mezzi – Autonoleggio (C++)

Applicazione console in C++ per la gestione del parco mezzi di una società di autonoleggio, sviluppata come progetto didattico durante il percorso di studi in Informatica e Telecomunicazioni (ITIS).

Funzionalità principali
* Caricamento da file: lettura iniziale del catalogo da `mezzi.txt` con inserimento automatico ordinato per anno di immatricolazione (dal veicolo più vecchio al più recente).
* Inserimento ordinato: aggiunta di nuovi mezzi mantenendo l'ordine cronologico nella lista.
* Modifica dei dati: aggiornamento delle caratteristiche di un veicolo cercato tramite ID, con riposizionamento automatico in lista in caso di modifica dell'anno di immatricolazione.
* Eliminazione e stampa: rimozione di un mezzo tramite ID e visualizzazione completa del catalogo con stato di disponibilità (disponibile / non disponibile).
* Salvataggio su file: sovrascrittura aggiornata del file `mezzi.txt` alla chiusura del programma e deallocazione completa della memoria dinamica.

Strutture dati e concetti utilizzati
* Lista concatenata monodirezionale
* Allocazione e deallocazione dinamica della memoria 
* Gestione di file di testo 

File inclusi
* `main.cpp` – Codice sorgente completo del programma.
* `mezzi.txt` – File di esempio con alcuni veicoli precaricati per testare l'applicazione.
