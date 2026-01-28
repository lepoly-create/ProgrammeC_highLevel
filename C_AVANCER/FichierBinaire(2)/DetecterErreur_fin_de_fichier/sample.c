/*
int feof(FILE *flux);
cette fonction retourne une valeur non nulle dans le cas où la fin
du fichier associé au flux spécifié est atteinte

int ferror(FILE *flux);
cette fonction retourne une valeur non nulle dans le cas où une error
 s'est produite lors d'une opération sur le flux visé
*/

/*dans l'exple si dessous nous allons les utiliser pour déterminer
le type de problème rencontré par la fonction fgets()
*/

#include<stdio.h>
#include<stdlib.h>

int main (void)
{
    char buff[255];
    FILE *fp = fopen("texte.txt", "r");

    if (fp == NULL)
    {
        fprintf(stderr, 
            "Le fichier texte.txt n'a pas pu être ouvert\n");
        return EXIT_FAILURE ;
    }

    if (fgets(buff, sizeof buff, fp) != NULL)
    {
        printf("%s\n", buff);
    } 
    else if (ferror(fp))
    {
        fprintf(stderr, 
            "Erreur lors de la lecture\n");
            return EXIT_FAILURE ;
    } 
    else
    {
        fprintf(stderr, 
            "Fin de fichier rencontré\n");
        return EXIT_FAILURE ;
    }

    if (fclose(fp) == EOF )
    {
        fprintf(stderr,
            "Erreur lors de la fermeture du flux\n");
        return EXIT_FAILURE ;
    }

    return 0;
}