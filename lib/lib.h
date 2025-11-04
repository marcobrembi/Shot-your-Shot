#ifndef LIB_H_INCLUDED
#define LIB_H_INCLUDED

// Librerie
#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h> 
#include <unistd.h>

// Costanti
#define g 9.80505   // Valori gravitazionali per provincia di Milano
#define v 100   // velocità in m/s del colpo
#define PI 3.14159265358979323846   // pi greco

// Struct per il colpo e il bersaglio
typedef struct {
    float x;
    float y;
} Punto;

// Globali condivise
extern bool run;
extern bool introyn;

// Prototipi delle funzioni
void spara(FILE *file, Punto *colpo);
void punto(Punto *bersaglio);
bool colpito(FILE *file, Punto colpo, Punto bersaglio, double dif);
void intro();
void introduzione();
void istruzioni();
void bomb();
void razzo();
void vittoria();
void lvlsuccessivo(int *colpi, int *livello, Punto *bersaglio);
void termina(FILE *file, int *vita, int *livello);
void fine(FILE *file, int *vita);
void ricomincia(FILE *file);
void lettura(FILE *generico);

#endif 
