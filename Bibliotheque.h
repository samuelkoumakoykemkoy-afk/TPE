#ifndef __MY_MATH_LIB_H
#define __MY_MATH_LIB_H
#include <stdbool.h>
// une structure point

typedef struct {
    float x;
    float y;
} point;

// Définition d'une fonction de calcul de factorielle.
unsigned int fact( unsigned int value );

// Définition d'une fonction d'élévation à une puissance données.
int power( int value, unsigned int pow );

//Définition d'une fonction de permutation
void Permutation( int *a, int *b );

// Définition de la fonction équation du second dégré
void EquationSecondDegre(float a, float b, float c);

// Définition de la fonction qui verifie si un nombre est premier ou non 
bool verifierNombrePremier(int n);

// Définition de la fonction pour calculer la distance entre deux points
float distance(point p1, point p2);
#endif