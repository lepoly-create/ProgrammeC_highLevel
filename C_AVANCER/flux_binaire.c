#include<stdio.h>
#include<stddef.h>
#include<stdlib.h>


/*
int putc (int ch, FILE *flux);
int fputc(int ch, FILE *flux);

*/
//ECRIVONS UNE SUITE DE MULTIPLETS

//size_t fwrite(void *ptr, size_t taille, size_t nombre, FILE *flux);


int main(void)
{
    int tab[5] = {1 , 2, 3, 4, 5} ;
    const size_t n = sizeof tab / sizeof tab[0] ;
    FILE *fp = fopen("binaire.bin", "wb");

    if (fp == NULL)
    {
        fprintf(stderr, "Le fichier binaire.bin n'a pas pu être ouvert \n") ;
        return EXIT_FAILURE ;
    }

    if (fwrite(&tab, sizeof tab[0] , n, fp) != n)
    {
        fprintf(stderr,
                "Erreur lors de l'écriture du tableau\n") ;
        return EXIT_FAILURE ;
    }

    if (fclose(fp) == EOF)
    {
        fprintf(stderr, "Erreur lors de la fermeture du flux\n") ;
        return EXIT_FAILURE ;
    }

    return 0;

}




























































