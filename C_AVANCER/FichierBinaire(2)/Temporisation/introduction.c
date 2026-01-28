/*
on a 2 type de temporisation: temporisation par lignes et par blocs
*/

#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    char nom[64];
    char prenom[64];

    printf("Quel est votre nom ? ");

    if (scanf("%63s", nom) != 1)
    {
        fprintf(stderr, "Erreur lors de la saisie\n");
        return EXIT_FAILURE ;
    }

    printf("Quel est votre prenom ? ");

    if (scanf("%63s", prenom) != 1)
    {
        fprintf(stderr, "Erreur lors de la saisie\n");
        return EXIT_FAILURE ;
    }

    printf("Votre nom est %s\n", nom);
    printf("Votre prénom est %s\n", prenom);

    return 0;
}