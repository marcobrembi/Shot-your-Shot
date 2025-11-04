#include "lib/lib.h"

bool run = true;
bool introyn = false;

int main() {
    while (run == true)
    {
        bool hit; // Dichiaro la variabile hit (colpito oppure no?)
        int colpi = 5, livello = 1, vita = 1; // dichiaro le variabili di servizio, come numero di colpi da sparare, livelli, sono ancora in vita?
        Punto colpo, bersaglio; // Dichiaro le coordinate del colpo e del bersaglio con la struct Punto
        FILE *file = fopen("output/output.txt", "w");  // 'w' per scrivere, crea il file se non esiste
        
        punto(&bersaglio); // Pregenerazione coordinate del bersaglio
        intro(); // Introduzione, con eventuali istruzioni
        
        while (vita == 1) {  // Inizio del gioco
            printf("Livello: %d, il raggio di azione della bomba e' di %lf metri \n", livello, (double)(225 - livello * 25));

            while (colpi > 0) {
                printf("\n");
                spara(file, &colpo); // Funzione per chiedere l'alzo e la rotazione del missile

                hit = colpito(file, colpo, bersaglio, livello); // funzione che verifica se il bersaglio è stato colpito
                if (hit) {
                    bomb(); // Simula l'effetto del colpo
                    colpi = 0; // Se colpito, termina il ciclo
                }
                colpi--; // decrementa ogni volta il numero di colpi
            }

            if (hit) { // Livello Successivo
                lvlsuccessivo(&colpi, &livello, &bersaglio);
            }

            if (colpi <= 0 && !hit) { // Se i colpi sono terminati e il bersaglio non è stato colpito, termina il gioco
                termina(file, &vita, &livello);
                ricomincia(file);
            }

            if (livello == 6){
                fine(file, &vita);
                ricomincia(file);
            }
        }
        
        fclose(file); //chiudo il file
    }
    return 0;
}