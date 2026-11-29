public class Arciere extends Combattente{
    private int frecce;

    public Arciere(String nome, int attacco){
        super(nome, attacco);
        this.frecce = 10;
    }

    public Arciere(String nome, int attacco, int frecce){
        super(nome, attacco);
        this.frecce = frecce;
    }

    public void tiraCon(Combattente b){
        if(frecce > 0){
            b.riceviDanno(attacco);
            frecce--;
        } else
            System.out.println("Frecce insufficienti");
    }

    public void tiraCon(Combattente b, int numFrecce){
        if(frecce >= numFrecce){
            b.riceviDanno(attacco*numFrecce);
            frecce -= numFrecce;
        } else
            System.out.println("Frecce insufficienti");
    }

    public void raccogliFrecce(int n){
        frecce += n;
    }

    public int calcolaPotenza(){
        return livello * 3 + attacco + frecce;
    }

    public String categoria(){
        return "Ranged";
    }

    public String descrizione(){
        return "Nome: " + nome + " | Livello: " + livello + " | Punti vita: " + puntiVita + " | Numero frecce: " + frecce + " | Attacco: " + attacco;
    }
}
