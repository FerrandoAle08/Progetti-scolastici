public abstract class Combattente implements Comparable<Combattente>, Valutabile{
    protected String nome;
    protected int puntiVita;
    protected int livello;
    protected int attacco;

    public Combattente(String nome, int attacco){
        this.nome = nome;
        this.attacco = attacco;
        this.livello = 1;
        this.puntiVita = 100;
    }

    public Combattente(String nome, int attacco, int livello){
        this.nome = nome;
        this.attacco = attacco;
        this.livello = livello;
        this.puntiVita = 100;
    }

    public String getNome(){
        return nome;
    }

    public int getLivello(){
        return livello;
    }

    public void attacca(Combattente bersaglio){
        bersaglio.riceviDanno(attacco);
    }

    public void riceviDanno(int danno){
        puntiVita -= danno;
        if(puntiVita<0)
            puntiVita = 0;
    }

    public boolean isVivo(){
        return puntiVita > 0;
    }

    public void livelloSu(){
        livello++;
        System.out.println(nome + " sale al livello " + livello);
    }

    public abstract String descrizione();

    public int compareTo(Combattente c){
        if(this.calcolaPotenza() == c.calcolaPotenza())
            return this.getNome().compareTo(c.getNome());
        return -Integer.compare(this.calcolaPotenza(), c.calcolaPotenza());
    }
}
