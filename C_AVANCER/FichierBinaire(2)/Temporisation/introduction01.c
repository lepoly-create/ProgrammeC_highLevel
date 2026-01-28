#include<stdio.h>
#include<stdlib.h>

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

    printf("Un autre morceau: ");

    if (fgets(chaine2 , sizeof chaine2 , stdin) == NULL)
    {
        printf("Erreur lors de la saisie\n");
        return EXIT_FAILURE ;
    }

    printf("%s ; %s\n", chaine1 , chaine2 );
    return 0;
}