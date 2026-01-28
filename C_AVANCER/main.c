/*#include <stdio.h>
#include <stdlib.h>

int main()
{*/
    /*FILE *fp = fopen("texte.txt" , "r"); // permet d'ouvrir un flux ; un flux est tout d'abord
	if(fp == NULL)
	{
		printf("Le fichier texte.txt n'a pas pu être ouvert \n");
		return EXIT_FAILURE;

	}*/


	//RECUPERATION DE CARACTERES


    /*    FILE *fp = fopen("texte.txt" , "r"); // permet d'ouvrir un flux ; un flux est tout d'abord
	if(fp == NULL)
	{
		printf("Le fichier texte.txt n'a pas pu être ouvert \n");
		return EXIT_FAILURE;

	}*/

 	/*int ch = fgetc(fp);

  	if ( ch != EOF)
      {
          printf("%c\n", ch);
      }
      if(fclose(fp) == EOF)
  	{
  		fprintf(stderr, "Erreur lors de la fermeture du flux\n");
  		return EXIT_FAILURE ;

 	}*/


    //RECUPERATION DE LIGNE
    /*
    char *fgets(char *tampon, int taille, FILE *flux);
    fgets lit une ligne depuis le flux `flux`et la stocke dans le tableau `tampon`

    */

   /* char buf[255];
    FILE *fp = fopen("texte.txt", "r");

    if (fp == NULL)
    {
        fprintf(stderr,
                "Le fichier texte.txt n\'a pas pu être ouvert\n");
        return EXIT_FAILURE;
    }
    if (fgets(buf , sizeof buf, fp) != NULL)
    {
        printf("%s\n", buf);
    }
    if (fclose(fp) == EOF)
    {
        fprintf(stderr, "Erreur lors de la fermeture du flux\n");
        return EXIT_FAILURE;
    }*/

	// ECIRE UN CARACTERE


	/*int putc( int ch , FILE *flux);
	int fputc(int ch , FILE *flux);
	int putchar(int ch);*/



	/*if( fputc('C' , fp) == EOF ) // fputc ecrit un caractère dans un flux
	{
		printf("Erreur lors de l\'ecriture d'un caractère\n") ;
		return EXIT_FAILURE ;

	}*/



	// ECRIRE UNE LIGNE

	/*
	int fputs(char *ligne, FILE *flux); fputs écrit une ligne dans le flux `flux`
	int puts(char *ligne);
	*/


	/*if (fputs("Bonjour\n" , fp) == EOF)
	{
		fputs("Erreur lors de l\'écriture d\'une ligne\n", stderr);
		return EXIT_FAILURE ;
	}*/



	//printf("Le fichier texte.txt existe \n");


/*    return 0;
}*/
