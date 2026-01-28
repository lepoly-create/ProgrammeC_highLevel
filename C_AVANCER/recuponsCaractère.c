

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp = fopen("texte.txt" , "r"); /* permet d'ouvrir un flux ; un flux est tout d'abord */
	if(fp == NULL)
	{
		printf("Le fichier texte.txt n'a pas pu être ouvert \n");
		return EXIT_FAILURE;

	}
	//RECUPERATION DE CARACTERES

    /*
    int getc(FILE *flux); permet de récupérer un caractère depuis le flux fournit en argument ; il s'agit de l'opération de lecture
    int fgetc(FILE *flux);
    int getchar(void); elle recupère un caractère depuix le flux stdin
    */

 	int ch = fgetc(fp);

  	if ( ch != EOF)
      {
          printf("%c\n", ch);
      }
      if(fclose(fp) == EOF)
  	{
  		fprintf(stderr, "Erreur lors de la fermeture du flux\n");
  		return EXIT_FAILURE ;

  	}




    return 0;
}
