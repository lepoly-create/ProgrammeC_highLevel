/*

flux ouverts en lecture et en écriture(soit à l'aide des mode r+, w+, a+ et leurs équivalents binaires)
si vous utilisez un tel flux, vous devez appeler une fonction de déplacemment entre deux opérations
de natures differentes ou utiliser la focntion fflush() entre une opération d'écriture et de 
lecture. si vous ne souhaitez pas vous déplacer, vous pouvez utilisee l'appel fseek(flux, 0L, SEEK_CUR)
afin de respecter cette condition sans réellement efffectuer un déplacement 

NB: cette règle impose en fait de vider le tampon du flux entre deux opérations de natures différentes
*/


#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    char chaine[255];
    FILE *fp = fopen("texte.txt", "w+");

    if (fp == NULL)
    {
        fprintf(stderr,
            "Le fichier texte.txt n'a pas pu être ouvert.\n");
        return EXIT_FAILURE ;
    }

    if (fputs("Une phrase.\n", fp) == EOF)
    {
        fprintf(stderr,
            "Le fichier texte.txt n'a pas pu être ouvert.\n");
        return EXIT_FAILURE ;
    }
    /* Retour au début: la condition est donc remplie. */

    if (fseek(fp, 0L, SEEK_SET) != 0)
    {
        fprintf(stderr,
            "Impossible de revenir au debut du fichier.\n");
        return EXIT_FAILURE ;
    }

    if (fgets(chaine, sizeof chaine, fp) == NULL)
    {
        fprintf(stderr, "Erreur lors de la lecture.\n");
        return EXIT_FAILURE ;
    }
    printf("%s\n", chaine);
    if (fclose(fp) == EOF)
    {
        fputs("Erreur lors de la fermeture du flux\n", stderr);
        return EXIT_FAILURE ;
    }

    return 0;
}
