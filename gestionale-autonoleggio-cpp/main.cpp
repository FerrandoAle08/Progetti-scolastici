#include <iostream>
#include <cstring>
#include <fstream>

using namespace std;

typedef struct Mezzi{
    int id;
    char marca[40];
    char modello[30];
    int annoImmatricolazione;
    char targa[8];
    int nPosti;
    bool noleggiata;
    Mezzi *next;
}Mezzi;

void caricaFile(Mezzi *&head, int &id);
void inMezzo(Mezzi *&head, int &id);
void nuovoNodo(Mezzi *&head, int id, char marca[], char modello[], int annoImmatricolazione, char targa[], int nPosti, bool noleggiata);
void modificaMezzo(Mezzi *&head);
void eliminaMezzo(Mezzi*&head);
void stampaMezzi(Mezzi *head);
void SalvaFile(Mezzi *head);
void eliminaLista(Mezzi *&head);

int main()
{
    Mezzi *head = nullptr;
    int scelta = 1;
    int id = 0;

    caricaFile(head, id);

    while(scelta != 0){
        cout << "Scelta: \n";
        cout << "0. Esci e salva su file \n";
        cout << "1. Inserisci nuovo mezzo\n";
        cout << "2. Modifica mezzo\n";
        cout << "3. Elimina mezzo\n";
        cout << "4. Stampa catalogo\n";
        cin >> scelta;

        switch(scelta){
            case 0:
                SalvaFile(head);
                break;
            case 1:
                inMezzo(head, id);
                break;
            case 2:
                modificaMezzo(head);
                break;
            case 3:
                eliminaMezzo(head);
                break;
            case 4:
                stampaMezzi(head);
                break;
            default:
                cout << "\nScelta inserita non valida\n\n";
        }
    }

    // Funzione per liberare la memoria
    eliminaLista(head);

    return 0;
}

void caricaFile(Mezzi *&head, int &id){
    // Crea variabili per tutti i campi necessari
    char marca[40];
    char modello[30];
    int annoImmatricolazione;
    char targa[8];
    int nPosti;
    bool noleggiata;

    // Apre file in modalità lettura
    ifstream fin("mezzi.txt");

    // Legge il file e per ogni mezzo chiama la funzione nuovoNodo
    while(fin >> marca >> modello >> annoImmatricolazione >> targa >> nPosti >> noleggiata){
        nuovoNodo(head, id, marca, modello, annoImmatricolazione, targa, nPosti, noleggiata);
        id++;  // Incremento ID
    }

    fin.close();
    cout << "Lista caricata\n";
}

void inMezzo(Mezzi *&head, int &id){
     // Funzione che chiede in input tutti i dati e li passa alla funzione nuovoNodo
    char marca[40];    char marca[40];
    char modello[30];
    int annoImmatricolazione;
    char targa[8];
    int nPosti;
    bool noleggiata;

    cin.ignore();
    cout << "\nInserisci i dati del nuovo mezzo: \n";
    cout << "Marca: ";
    cin.getline(marca, 40);
    cout << "modello: ";
    cin.getline(modello, 30);
    cout << "Anno di immatricolazione: ";
    cin >> annoImmatricolazione;
    cin.ignore();
    cout << "targa (es: XXNNNXX): ";
    cin.getline(targa, 8);
    cout << "Numero di posti: ";
    cin >> nPosti;
    cout << "1 se è stata noleggiata, 0 se è disponibile: ";
    cin >> noleggiata;

    id++;
    nuovoNodo(head, id, marca, modello, annoImmatricolazione, targa, nPosti, noleggiata);
}

void nuovoNodo(Mezzi *&head, int id, char marca[], char modello[], int annoImmatricolazione, char targa[], int nPosti, bool noleggiata){
    // Funzione che crea un nuovo nodo e assegna tutti i dati
    Mezzi *nuovo = new Mezzi;

    nuovo -> id = id;
    strcpy(nuovo -> marca, marca);
    strcpy(nuovo -> modello, modello);
    nuovo -> annoImmatricolazione = annoImmatricolazione;
    strcpy(nuovo -> targa, targa);
    nuovo -> nPosti = nPosti;
    nuovo -> noleggiata = noleggiata;
    nuovo -> next = nullptr;

    // Se la lista è vuota il nodo creato diventa la testa
    if(head == nullptr)
        head = nuovo;
    else{
        // In ogni altro caso scorro la lista fino alla posizione in cui va inserito il nuovo nodo
        Mezzi *att = head;
        Mezzi *prec = nullptr;

        while(att != nullptr && nuovo -> annoImmatricolazione > att -> annoImmatricolazione){
            prec = att;
            att = att -> next;
        }

        // Se prec è nullptr il nodo va inserito in testa
        if(prec == nullptr){
            nuovo -> next = head;
            head = nuovo;
        } else { // Altrimenti viene inserito tra prec e att
            nuovo -> next = att;
            prec -> next = nuovo;
        }
    }
}

void modificaMezzo(Mezzi *&head){
    if(head == nullptr)
        cout << "\nLista vuota\n";
    else{
        // Se la lista non è vuota cerco il nodo da modificare
        stampaMezzi(head);
        int s;
        cout << "Inserisci l'id del mezzo da modificare: ";
        cin >> s;

        bool found = false;
        Mezzi *att = head;
        Mezzi *prec = nullptr;

        // Scorro la lista fino alla fine o finché non trovo un ID corrispondente
        while(att != nullptr && !found){
            if(att -> id == s)
                found = true;
            else {
                prec = att;
                att = att -> next;
            }
        }

         // Se l'elemento è presente entro nella modalità per la modifica
        if(found){
            bool cambioPos = false; // Variabile per vedere se è stato cambiato l'anno
            int sc = 1;
            int annoImmatricolazione;
            while(sc != 0){
                cout << "Modifica del mezzo n. " << s << " Inserisci: \n";
                cout << "0. per terminare la modifica\n";
                cout << "1. per modificare la marca\n";
                cout << "2. il modello\n";
                cout << "3. l'anno di immatricolazione\n";
                cout << "4. la targa\n";
                cout << "5. il numero di posti\n";
                cout << "6. lo stato\n";
                cin >> sc;

                switch(sc){
                    case 0:
                        break;
                    case 1:
                        cin.ignore();
                        cout << "Nuova marca: ";
                        cin.getline(att -> marca, 40);
                        break;
                    case 2:
                        cin.ignore();
                        cout << "nuovo modello: ";
                        cin.getline(att -> modello, 30);
                        break;
                    case 3:
                        cambioPos = true;
                        cout << "nuovo Anno di immatricolazione: ";
                        cin >> annoImmatricolazione;
                        break;
                    case 4:
                        cin.ignore();
                        cout << "nuova targa (es: XXNNNXX): ";
                        cin.getline(att -> targa, 8);
                        break;
                    case 5:
                        cout << "nuovo Numero di posti: ";
                        cin >> att -> nPosti;
                        break;
                    case 6:;
                        cout << "inserisci 1 se è stata noleggiata, 0 se è disponibile: ";
                        cin >> att -> noleggiata;
                        break;
                    default:
                        cout << "Scelta non valida\n";
                }
            }

           // Se l'anno è stato cambiato devo riordinare la lista
            if(cambioPos){
               // Salvo tutti i dati
                int id = att -> id;
                char marca[40];
                strcpy(marca, att -> marca);
                char modello[30];
                strcpy(modello, att -> modello);
                char targa[8];
                strcpy(targa, att -> targa);
                int nPosti = att -> nPosti;
                bool noleggiata = att -> noleggiata;

                 // Creo una variabile temp e cancello il vecchio nodo
                Mezzi *temp = att;

                if(prec == nullptr)
                    head = head -> next;
                else
                    prec -> next = att -> next;

                delete temp;

               // Creo un nuovo nodo con i dati nella posizione corretta in base al nuovo anno
              nuovoNodo(head, id,marca,modello, annoImmatricolazione, targa, nPosti, noleggiata);
            }
        }
        else
            cout << "Nessun mezzo corrispondente all'id " << s << endl;
    }
}

void eliminaMezzo(Mezzi*&head){
    if(head == nullptr)
        cout << "\nLista vuota\n";
    else{
        // Se la lista non è vuota cerco il mezzo corrispondente
        stampaMezzi(head);
        int s;
        cout << "Inserisci l'id del mezzo da eliminare: ";
        cin >> s;

        bool found = false;
        Mezzi *att = head;
        Mezzi *prec = nullptr;
        Mezzi *temp = nullptr;

        while(att != nullptr && !found){
            if(att -> id == s){
                found = true;
                temp = att;

                // Caso di nodo in testa
                if(prec == nullptr)
                    head = head -> next;
                else // Caso centrale o in coda
                    prec -> next = att -> next;

                delete temp;
            } else {
                prec = att;
                att = att -> next;
            }
        }
        if(found)
            cout << "Mezzo rimosso \n\n";
        else
            cout << "Nessun mezzo corrispondente all'id " << s << endl;
    }
}

void stampaMezzi(Mezzi *head){
    if(head == nullptr)
        cout << "\nLista vuota\n\n";
    else{
        cout << "\nCatalogo mezzi: \n";
        while(head != nullptr){
            cout << head -> id << ". \n";
            cout << "Marca: " << head -> marca << endl;
            cout << "modello: "<< head -> modello << endl;
            cout << "Anno di immatricolazione: " << head -> annoImmatricolazione << endl;
            cout << "targa: " << head -> targa << endl;
            cout << "Numero di posti: " << head -> nPosti << endl;
            if(head -> noleggiata)
                cout << "Auto non disponibile\n";
            else
                cout << "Auto disponibile\n";
            head = head -> next;
        }
        cout << endl;
    }
}

void SalvaFile(Mezzi *head){
    fstream fout("mezzi.txt", ios::trunc | ios::out);

    // Funzione per salvare il file
    while(head != nullptr){
        fout << head -> marca << endl;
        fout << head -> modello << endl;
        fout << head -> annoImmatricolazione << endl;
        fout << head -> targa << endl;
        fout << head -> nPosti << endl;
        if(head -> noleggiata)
            fout << 1 << endl;
        else
            fout << 0 << endl;
            head = head -> next;
    }

    fout.close();
    cout << "\nFile salvato\n";
}

void eliminaLista(Mezzi *&head){
    Mezzi *temp = nullptr;
    while(head != nullptr){
        temp = head;
        head = head -> next;
        delete temp;
    }
    cout << "memoria liberata\n";
}
