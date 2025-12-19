#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>
#include "bibliotheque.h"

int main( void ) {

printf("Section de calcule de puissance d'un nombre\n");
 int result = power( 2, 3 );
 printf( "2³ == %d\n", result );
 printf("Section calcule de factoriel d'un nombre\n");
 result = fact( 6 );
 printf( "6! == %d\n", result );

 //permutation des variables, question d'apprendre les pointeurs
 printf("Nous sommes à la Section de permutation de valeur de deux variables\n ");
 int first = 17 ;
 int second = 18 ;
printf("first = %d et second = %d ",first,second);
Permutation(&first,&second);
printf("first = %d et second = %d\n",first,second);

 // lecture d'un nombre positif et vérifie si ce nombre est premier  ou non 
 printf(" Partie pour vérifier si un nombre pesitif entrer au clavier est premier ou non\n");
    int n;

    do {
        printf("Entrer un nombre positif : ");
        scanf("%d", &n);
    } while (n <= 0);

    if (verifierNombrePremier(n))
        printf("%d est un nombre premier.\n", n);
    else
        printf("%d n'est pas un nombre premier.\n", n);

    // résolution dans R l'équation du second dégré

printf("Section de résolution de l'équation du second dégré\n");

    double a, b, c;

    printf("Entrer la valeur de coefficient a : ");
    scanf("%lf", &a);

    printf("Entrer valeur de coefficient b : ");
    scanf("%lf", &b);

    printf("Entrer valeur de coefficient c : ");
    scanf("%lf", &c);

   EquationSecondDegre(a, b, c);

   // calcul de la distance entre deux points 
printf("calcul de la distance entre deux points");
    point p1, p2;
    float d;

    printf("Entrer les coordonnees du premier point :\n");
    printf("x1 = ");
    scanf("%f", &p1.x);
    printf("y1 = ");
    scanf("%f", &p1.y);

    printf("\nEntrer les coordonnees du deuxieme point :\n");
    printf("x2 = ");
    scanf("%f", &p2.x);
    printf("y2 = ");
    scanf("%f", &p2.y);

    d = distance(p1, p2);

    printf("\nLa distance entre les deux points est : %.2f\n", d);

    return 0;

}
