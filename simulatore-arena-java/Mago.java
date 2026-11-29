public class Mago extends Combattente{
    private int manaMassimo;
    private int manaCorrente;

    public Mago(String nome, int attacco, int manaMassimo){
        super(nome, attacco);
        this.manaMassimo = manaMassimo;
        this.manaCorrente = manaMassimo;
    }

    public void lanciaIncantesimo(Combattente b){
        if(manaCorrente >= 20) {
            b.riceviDanno(attacco * 2);
            manaCorrente -= 20;
        }
        else
            System.out.println("Mana insufficiente");
    }

    public void meditazione(){
        manaCorrente = manaMassimo;
    }

    public int calcolaPotenza(){
        return livello * 4 + attacco + manaMassimo / 5;
    }

    public String categoria(){
        return "Caster";
    }

    public String descrizione(){
        return "Nome: " + nome + " | Livello: " + livello + " | Punti vita: " + puntiVita + " | Mana massima: " + manaMassimo + " | Attacco: " + attacco;
    }
}
