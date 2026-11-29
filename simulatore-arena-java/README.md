Simulatore Arena – Combattimenti (Java)

Applicazione console sviluppata in Java che simula combattimenti tra diverse classi di personaggi all'interno di un'arena, realizzata come progetto didattico di Programmazione Orientata agli Oggetti (ITIS).

Architettura e classi principali
* `Combattente`**: classe base che definisce gli attributi e i comportamenti comuni ai personaggi.
* `Guerriero`, `Mago`, `Arciere`, `Evocatore`: sottoclassi specializzate con caratteristiche e meccaniche di attacco/abilità differenti.
* `Valutabile`: interfaccia per la valutazione delle prestazioni/statistiche dei combattenti.
* `ArenaManager`: gestisce la logica degli scontri e il flusso dell'arena.
* `StatisticheArena`: raccoglie ed elabora i dati e i risultati dei combattimenti.
* `Main`: punto di ingresso dell'applicazione e gestione dell'interazione da console.

Concetti di programmazione applicati
* Ereditarietà e Polimorfismo
* Interfacce Java
* Incapsulamento e modularizzazione in più classi
* Gestione delle collezioni e analisi delle statistiche
