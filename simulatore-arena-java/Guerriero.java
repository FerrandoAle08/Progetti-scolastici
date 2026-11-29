public class Guerriero extends Combattente{
    private int armatura;

    public Guerriero(String nome, int attacco, int armatura){
        super(nome, attacco);
        this.armatura = armatura;
    }

    public Guerriero(String nome, int attacco, int armatura, int livello){
        super(nome, attacco, livello);
        this.armatura = armatura;
    }

    @Override
    public void riceviDanno(int danno) {
        if(armatura - danno < 0)
            super.riceviDanno(-(armatura-danno));
    }

    public int calcolaPotenza(){
        return livello * 5 + attacco + armatura;
    }

    public String categoria(){
        return "Tank";
    }

    public String descrizione(){
        return "Nome: " + nome + " | Livello: " + livello + " | Punti vita: " + puntiVita + " | Armatura: " + armatura + " | Attacco: " + attacco;
    }
}
