public class Evocatore extends Combattente{
    private int creatureEvocate;
    private boolean evocazioneOscura;

    public Evocatore(String nome, int attacco, int creatureEvocate, boolean evocazioneOscura){
        super(nome, attacco);
        this.creatureEvocate = creatureEvocate;
        this.evocazioneOscura = evocazioneOscura;
    }

    public void evocaCreatura(){
        creatureEvocate++;
    }

    public int calcolaPotenza(){
        return livello * 4 + attacco + creatureEvocate * 3 + (evocazioneOscura ? 15 : 5);
    }

    public String categoria(){
        return evocazioneOscura ? "Summoner Oscuro" : "Summoner";
    }

    public String descrizione(){
        return "Nome: " + nome + " | Livello: " + livello + " | Punti vita: " + puntiVita + " | Evocazione: " + evocazioneOscura + " | Attacco: " + attacco;
    }
}
