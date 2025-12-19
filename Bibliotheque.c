 #include "bibliotheque.h"
 #include <stdbool.h>
 #include <math.h>
 #include <stdio.h>
// Définition d'une fonction de calcul de factorielle.
unsigned int fact( unsigned int value ) {
 unsigned int result = 1;
 while ( value > 1 ) {
 result *= value;
 value --;
 }
 return result;
}

// Définition d'une fonction d'élévation à une puissance données.
int power( int value, unsigned int pow ) {
 if ( pow == 0 ) return 1;
 if ( pow == 1 ) return value;
 int accumulator = 1;
 while( pow > 0 ) {
 accumulator *= value;
 pow--;
 }
 return accumulator;
}
//fonction pour permuter le contenu de deux variables
void Permutation(int *a,int *b){
   int c = 0 ; 
    c = *a ;
    *a = *b ; 
   *b = c ; 
}
// foncton qui résout l'équation du second degré 

void EquationSecondDegre(float a, float b, float c)
{
    float D, x1, x2;

    if (a == 0) {
        printf("Ce n'est pas une équation du second degré.\n");
        return;
    }

    D = b*b - 4*a*c;

    if (D > 0) {
        x1 = (-b - sqrt(D)) / (2*a);
        x2 = (-b + sqrt(D)) / (2*a);
        printf("Deux solutions reelles : x1 = %.2f et x2 = %.2f\n", x1, x2);
    }
    else if (D == 0) {
        x1 = -b / (2*a);
        printf("Une solution reelle double : x = %.2f\n", x1);
    }
    else {
        printf("Aucune solution reelle.\n");
    }
}
// fonction qui vérifi si un nombre positif est pair ou impair


bool verifierNombrePremier(int n)
{
    int i;

    if (n <= 1)
        return false;

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}

// une fonction qui calacule la distance entre deux points

float distance(point p1, point p2)
{
    return sqrt((p2.x - p1.x)*(p2.x - p1.x) +
                (p2.y - p1.y)*(p2.y - p1.y));
}

