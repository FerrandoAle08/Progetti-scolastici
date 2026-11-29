import java.util.ArrayList;

public class Main {
    public static void main(String[] args) {
        ArenaManager arena = ArenaManager.getInstance();

        Guerriero thor = new Guerriero("Thor", 25, 10);
        Guerriero ragnar = new Guerriero("Ragnar", 20, 8, 3);
        Mago gandalf = new Mago("Gandalf", 15, 60);
        Arciere legolas = new Arciere("Legolas", 18);
        Arciere katniss = new Arciere("Katniss", 20, 5);
        Evocatore morgana = new Evocatore("Morgana", 17, 3, true);

        // Aggiunta guerrieri all'arena
        System.out.println("Punto 1");
        arena.aggiungi(thor);
        arena.aggiungi(ragnar);
        arena.aggiungi(gandalf);
        arena.aggiungi(legolas);
        arena.aggiungi(katniss);
        arena.aggiungi(morgana);
        System.out.println("Guerrieri aggiunti all'arena");

        // Usa un ArrayList<Combattente> e stampa descrizione()
        System.out.println("\nPunto 2");
        ArrayList<Combattente> guerrieri = arena.getLista();
        for(Combattente i : guerrieri)
            System.out.println(i.descrizione());

        // Stampa categoria() e calcolaPotenza() senza usare instanceof
        System.out.println("\nPunto 3");
        for(Combattente i : guerrieri)
            System.out.println("Categoria: " + i.categoria() + " | Potenza: " + i.calcolaPotenza());

        // Simula alcuni combattimenti:(gandalf lancia incantesimi, legolas usa entrambi i metodi tiraCon, morgana evoca creature)
        System.out.println("\nPunto 4");
        gandalf.lanciaIncantesimo(ragnar);
        legolas.tiraCon(gandalf);
        katniss.tiraCon(thor, 4);
        morgana.evocaCreatura();

        // Ordina e stampa i combattenti tramite arena.stampaOrdinati()
        System.out.println("\nPunto 5");
        arena.stampaOrdinati();

        // Usa StatisticheArena: (potenza media, personaggio piu forte, quanti "Tank", quanti "Caster"
        System.out.println("\nPunto 6");
        System.out.println("Potenza media: " + StatisticheArena.potenzaMedia(guerrieri));
        System.out.println("Personaggio più forte: " + StatisticheArena.piuForte(guerrieri).getNome());
        System.out.println("Numero di tank: " + StatisticheArena.contaCategoria(guerrieri, "Tank"));
        System.out.println("Numero di caster: " + StatisticheArena.contaCategoria(guerrieri, "Caster"));

        // Verifica il Singleton: crea una seconda variabile e confronta
        System.out.println("\nPunto 7");
        ArenaManager copia = ArenaManager.getInstance();
        if(copia == arena)
            System.out.println("E' singleton");
      
        // Rimuovi i combattenti con potenza < 35
        System.out.println("\nPunto 8");
        arena.rimuoviDeboli(35);
        System.out.println("Combattenti deboli rimossi");

        // Stampa solo i combattenti vivi
        System.out.println("\nPunto 9");
        System.out.println("Restano vivi: ");
        arena.stampaVivi();

        // Fai salire di livello tutti usando un ciclo for-each
        System.out.println("\nPunto 10");
        guerrieri = arena.getLista();
        for(Combattente i : guerrieri)
            i.livelloSu();
    }
}
