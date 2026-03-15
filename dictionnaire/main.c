#include"dictionnaire.h"

int main(int argc,char*argv[]){
    // verification
    if(argc<2){
        printf("le programme demande 2 arguments");
        exit(0);
    }
    // chargement du fichier texte
    int choix,nb;
    dictionnaire** MOT= chargement(argv[1],&nb);

    printf("===================================\n");
    printf("        dictionnaire DE MOTS       \n");
    printf("===================================\n");
    Sleep(500);
    printf("1. Afficher tous les mots\n");
    Sleep(1500);
    printf("2. Afficher par ordre alphabetique (mot)\n");
    Sleep(2000);
    printf("3. Afficher par ordre alphabetique (definition)\n");
    Sleep(1000);
    printf("4. Rechercher un mot\n");
    Sleep(1500);
    printf("5. Ajouter un mot\n");
    Sleep(1500);
    printf("6. Supprimer un mot\n");
    Sleep(1500);
    printf("7. Sauvegarder\n");
    Sleep(1000);
    printf("8. Quitter\n");
    printf("===================================\n");
    sortie :
    printf("Votre choix : _");
    scanf("%d",&choix);
    printf("\n");

    switch (choix)
    {
    case 1:
        affichage(MOT,nb);
        break;
    case 2:
    case 3:
        affichage_ord(MOT,nb,choix);
        break;
    case 4:
        recherche(MOT,nb);
        break; 
    case 5:
        ajout(MOT,&nb);
        break;
    case 6:
        suppression(MOT,&nb);
        break;
    case 7:
        sauvegarder(MOT,nb);
        break;
    case 8:
        quitter(MOT,nb);
        break;                   
    default:
         printf("Ce nombre n'en fait pas partie\n");
        goto sortie;
        break;
    }


}
