#include<stdio.h>
#include<stdlib.h>

int main(void)
{

	FILE *fp = fopen("texte.txt" , "w"); /* permet d'ouvrir un flux ; un flux est tout d'abord */ 
	if(fp == NULL)
	{
		printf("Le fichier texte.txt n'a pas pu être ouvert \n");
		return EXIT_FAILURE;
		
	}
	// ECIRE UN CARACTERE
	
	/*
	int putc( int ch , FILE *flux);
	int fputc(int ch , FILE *flux);
	int putchar(int ch);
	
	*/
	
	if( fputc('C' , fp) == EOF ) // fputc ecrit un caractère dans un flux
	{
		printf("Erreur lors de l\'ecriture d'un caractère\n") ;
		return EXIT_FAILURE ;
		
	}
	

	
	printf("Le fichier texte.txt existe \n");
	
	if(fclose(fp) == EOF)
	{
		printf("Erreur lors dela fermeture du flux\n");
		return EXIT_FAILURE ;
		
	}
	
	return 0;
	
}