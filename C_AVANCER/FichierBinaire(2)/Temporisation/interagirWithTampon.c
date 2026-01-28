// VIDER UN TAMPON 

// OPERATION DE LECTURE
#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int vider_tampon(FILE *fp)
{
    int c;

    do {
    
        c = fgetc(fp);
    } while (c != '\n' && c != EOF);

    return ferror(fp) ? 0 : 1;
}

int main(void)
{
    char chaine1[16];
    char chaine2[16];

    printf("Un morceau: ");

    if (fgets(chaine1 , sizeof chaine1, stdin) == NULL)
    {
        printf("Erreur lors de la saisie\n");
        return EXIT_FAILURE ;
    }

    if (strchr(chaine1, '\n') == NULL)
    {
        if (! vider_tampon(stdin))
        {
            fprintf(stderr,
                "Erreur lors de la vidange du tampon.\n");
            return EXIT_FAILURE ;
        }
    }

    printf("Un autre morceau: ");

    if (fgets(chaine2 , sizeof chaine2 , stdin) == NULL)
    {
        printf("Erreur lors de la saisie\n");
        return EXIT_FAILURE ;
    }
    if (strchr(chaine2, '\n') == NULL)
    {
        if (! vider_tampon(stdin))
        {
            fprintf(stderr,
                "Erreur lors de la vidange du tampon.\n");
            return EXIT_FAILURE ;
        }
    }

    printf("%s ; %s\n", chaine1 , chaine2 );
    return 0;
}

// OPERATION D'ECRITURE

/*
Si, en revanche , le tampon corresprend les données en attente d'écriture, 
il est possible de forcer celle-ci soit à l'aide d'une fonction de positionnement, 
soit à l'aide de la fonction fflush(): elle vide le tampon du flux spécifié
et return 0 en cas de succes et EOF au cas contraire 
*/