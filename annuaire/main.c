#include"annuaire.h"

int main(int argc,char*argv[]){
    // verification
    if(argc<2){
        printf("le programme demande 2 arguments");
        exit(0);
    }
    // chargement du fichier texte
    int choix,nb;
    annuaire** contact= chargement(argv[1],&nb);

    printf("===================================\n");
    printf("        ANNUAIRE DE CONTACTS       \n");
    printf("===================================\n");
    Sleep(500);
    printf("1. Afficher tous les contacts\n");
    Sleep(1500);
    printf("2. Afficher par ordre alphabetique (nom)\n");
    Sleep(2000);
    printf("3. Afficher par ordre alphabetique (telephone)\n");
    Sleep(1000);
    printf("4. Rechercher un contact\n");
    Sleep(1500);
    printf("5. Ajouter un contact\n");
    Sleep(1500);
    printf("6. Supprimer un contact\n");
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
        affichage(contact,nb);
        break;
    case 2:
    case 3:
        affichage_ord(contact,nb,choix);
        break;
    case 4:
        recherche(contact,nb);
        break; 
    case 5:
        ajout(contact,&nb);
        break;
    case 6:
        suppression(contact,&nb);
        break;
    case 7:
        sauvegarder(contact,nb);
        break;
    case 8:
        quitter(contact,nb);
        break;                   
    default:
         printf("Ce nombre n'en fait pas partie\n");
        goto sortie;
        break;
    }


}
