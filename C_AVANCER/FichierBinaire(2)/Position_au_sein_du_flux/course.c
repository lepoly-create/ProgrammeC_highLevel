// FONCTION ftell()

/*
de base : long ftell(FILE *flux);
elle retourne la position actuelle au sein du fichier sous forme d'un long.
elle return a number negatif en cas d'error.
dans notre cas des flux binaires, cette valeur correspond au nombre de 
multiplets séparant la position actuelle du début du fichier

NB: lors de l'ouverture d'un flux, la  position courante correspond 
au début du fichier, sauf pour les modes a et a+ pour lesqquels la position initiale
est soit le debut, soit la fin du fichier
 
*/

// FONCTION fseek()

/*
de base: int fseek(FILE *flux, long distance, int repere);
elle permet d'éffectuer un déplacement d'une distance fournie en argument depuis un repère
donné. elle return 0 en cas de succes et une autre value en cas d'echec.
comme nous l'avions tant tôt , il existe 3 repères:
-- SEEK_SET => correspond au début du fichier
-- SEEK_CUR => correspond à la position courante
-- SEEK_END => correspond à la fin du fichier 

cette fonction s'utilise différemment suivant qu'elle opère sur un flux
de texte ou sur un flux binaire


** CAS D'UN FLUX DE TEXTE
il y a 2 possibilités:
-- la distance fournie est nulle;
-- la distance est une valeur fournie par un précédent appel à la 
   fonction ftell() et le repère est SEEK_SET


** CAS D'UN FLUX BINAIRE
seuls les repères SEEK_SET et SEEK_CUR peuvent être utilisés. 
La distance correspond à un nombre de multiplets à passer depuis le repère fourni.

*/

// FONCTION fgetpos()

/*
de base : int fgetpos(FILE *flux, fpos_t *position);

elle écris la position courante dans un objet de type `fpos_t` référencé par `position`

*/

// FONCTION fsetpos()

/*
de base : int fsetpos(FILE *flux, fpos_t *position);

elle éffectue un deplacement à la position précédemment écrite dans un objet
de type `fpos_t` référencé par `position`
*/

//FONCTION rewind()

/*
de base: void rewind(FILE *flux);
elle vous ramène au debut du fichier (autrement dit, elle rembobine la bande)

NB: Si vous utilisezz un flux ouvert en lecture et écriture vous devez appeler
une fonction de déplacement entre deux opérations de natures différentes ou utiliser la fonction
fflush() entre une opération d'écriture et de lecture. 
Si vous ne souhaitez pas vous déplacer, vous pouvez utliser l'appel fseek(flux, 0, SEEK_CUR)
afin de respecter cette condition sans réellement effectuer un déplacement.
*/