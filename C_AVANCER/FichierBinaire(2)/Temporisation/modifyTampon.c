/*
techniquement, il ne vous est pas possible de modifier directement le contenu d'un taampon, ceci est 
réalisé par les focntions standart au gré de vos opération de lecture et/ou d'écriture.
il y a toutefois une exception à cette règle: la fonction ungetc()

de base on a ; int ungetc(int ch, FILE *flux);

*/

#include<stdio.h>
#include<stdlib.h>

static void afficher_nombre(void);
static void afficher_chaine(void);

static void afficher_nombre(void)
{
    double f;

    if (scanf("%lf", &f) == 1)
    {
        printf("Vous avez entré le nombre: %f\n", f);
    } else {
        fprintf(stderr, "Erreur lors de la saisie\n");
    }
}

static void afficher_chaine(void)
{
    char chaine[255];
    if (scanf("%254s", chaine) == 1)
    {
        printf("Vous avez entré la chaine : %s\n", chaine);
    } else {
        fprintf(stderr, "Erreur lors de la saisie\n");
    }
}

int main(void)
{
    int ch = getchar();

    if (ungetc(ch, stdin) == EOF)
    {
        fprintf(stderr, "Impossible de replacer un carctère\n");
        return EXIT_FAILURE ;
    }

    switch (ch)
    {
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            afficher_nombre();
            break;
        default:
            afficher_chaine();
            break;

    }

    return 0;
}