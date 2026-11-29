import java.util.*;

public class StatisticheArena {
    private StatisticheArena(){}

    public static double potenzaMedia(ArrayList<Combattente> l){
        double media = 0;
        for(Combattente i : l)
            media += i.calcolaPotenza();
        return media / l.size();
    }

    public static Combattente piuForte(ArrayList<Combattente> l){
        Combattente forte = l.get(0);
        for(Combattente i : l)
            if(i.calcolaPotenza() > forte.calcolaPotenza())
                forte = i;
        return forte;
    }

    public static int contaCategoria(ArrayList<Combattente> l, String cat){
        int c = 0;
        for(Combattente i : l)
            if(i.categoria().compareTo(cat) == 0)
                c++;
        return c;
    }

    public static int totaleLivelli(ArrayList<Combattente> l){
        int livelli = 0;
        for(Combattente i : l)
            livelli += i.getLivello();
        return livelli;
    }
}
