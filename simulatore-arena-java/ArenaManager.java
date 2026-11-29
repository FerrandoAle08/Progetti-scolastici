import java.util.ArrayList;
import java.util.Collections;

public class ArenaManager {
    private ArrayList<Combattente> combattenti = new ArrayList<>();
    private static ArenaManager istanza = null;

    private ArenaManager(){}

    public static ArenaManager getInstance(){
        if(istanza == null)
            istanza = new ArenaManager();
        return istanza;
    }

    public void aggiungi(Combattente c){
        combattenti.add(c);
    }

    public ArrayList<Combattente> getLista(){
        return combattenti;
    }

    public void stampaOrdinati(){
        Collections.sort(combattenti);
        for(Combattente i : combattenti)
            System.out.println(i.descrizione());
    }

    public void rimuoviDeboli(int soglia){
        combattenti.removeIf(s -> s.calcolaPotenza() < soglia);
    }

    public void stampaVivi(){
        for(Combattente i : combattenti)
            if(i.isVivo())
                System.out.println(i.descrizione());
    }
}
