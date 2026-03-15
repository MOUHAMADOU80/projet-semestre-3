#include"annuaire.h"

annuaire** chargement(char*nomfic,int *nb){
  
    annuaire** contact=(annuaire**)malloc(100*sizeof(annuaire*));
    if(contact==NULL){
        printf("memoire insuffisant");
        exit(0);
    }
    char ligne[255], *nom , *numero;
    FILE*fic=fopen(nomfic,"r+");
    if(fic == NULL){
        printf("erreur d'ouverture du fichier \n");
        exit(-1);
    }

    *nb=0;
    while(fgets(ligne,255,fic) !=NULL){
        contact[*nb]=(annuaire*)malloc(sizeof(annuaire));
        if(contact[*nb]==NULL){
            printf("espace insuffisant");
            exit(2);
        }
      // printf("%s\n",ligne);
      char* line ;
         line=strtok(ligne,";");
         strcpy(contact[*nb]->nom,line);
         line = strtok(NULL,";");
         strcpy (contact[*nb]->numero,line);
       
       (*nb)++ ;
    }
    fclose(fic);

    return contact;

}
void affichage(annuaire**contact,int nb){

    if(contact==NULL){
        printf("erreur!!!\n");
        exit(1);
    }
    printf("================================\n");
    printf("        LISTE DE CONTACTS       \n");
    printf("================================\n");
    for(int i=0;i<nb;i++){
        printf("%*d. %*s : %*s\n",2,i+1,-17,contact[i]->nom,15,contact[i]->numero);

    }
    printf("================================\n");
    printf("Total : %*d contacts ",2,nb);

}
void affichage_ord(annuaire**contact,int nb,int choix){
    if(contact==NULL){
        printf("erreur!!!\n");
        exit(1);
    }
    annuaire** ordre=contact;
    for(int i=0;i<nb-1;i++){
        for(int j=i+1;j<nb;j++){
            if(choix==2){
            if(strcmp(ordre[i]->nom,ordre[j]->nom)>0){
                annuaire*temp=ordre[i];
                ordre[i]=ordre[j];
                ordre[j]=temp;
            }
         }
         else{
             if(strcmp(ordre[i]->numero,ordre[j]->numero)>0){
                annuaire*temp=ordre[i];
                ordre[i]=ordre[j];
                ordre[j]=temp;
            }

         }

        }   
    }
    affichage(ordre,nb);
}
void recherche(annuaire**contact,int nb){
    if(contact==NULL){
        printf("erreur !!!");
        exit(1);
    }
    int i;char name[255];
    printf("================================\n");
    printf("      RECHERCHE DE CONTACT      \n");
    printf("================================\n");
    printf("Nom a rechercher : ");
    getchar();
    gets(name);
    for(i=0;i<nb;i++){
        if(strcmp(name,contact[i]->nom)==0)
        break;
    }
    Sleep(2000);

    if(i==nb){
        printf(" \npas trouver");
    }
    else{
    printf("\nResultat trouve :\n");
    Sleep(500);
    printf("- Nom : %s\n",contact[i]->nom);
    Sleep(500);
    printf("- Telephone : %s\n",contact[i]->numero); 
   }

}
void ajout(annuaire**contact,int*nb){
    annuaire perso;
    if(contact==NULL){
        printf("erreur!!!\n");
        exit(1);
    }
    contact[*nb]=(annuaire*)malloc(sizeof(annuaire));
    printf("================================\n");
    printf("        AJOUTER UN CONTACT      \n");
    printf("================================\n");
    printf("Nom : ");
    getchar();
    gets(perso.nom);
    printf("Telephone : ");
    
    gets(perso.numero);
    printf("Verification");
    for(int i=0;i<3;i++){
        Sleep(1000);
        printf(".");
    }
    Sleep(1000);

    for(int i=0;i<*nb;i++){
        if(strcmp(contact[i]->nom,perso.nom)==0){
            printf("Ce contact est deja enregistrer\n");
            return;
        }
    }

    if(contact[*nb]==NULL){
        printf("memoire insuffisant , on ne peut pas ajouter\n");
        exit(2);
    }
    strcpy(contact[*nb]->nom,perso.nom);
    strcpy(contact[*nb]->numero,perso.numero);
    printf("\nContact ajoute avec succes!\n");
    (*nb)++;
    printf("Nombre total de contacts : %d",*nb);   
    
}
void suppression(annuaire**contact,int *nb){
    annuaire perso;
     if(contact==NULL){
        printf("erreur!!!");
        exit(1);
    }
    printf("================================\n");
    printf("      SUPPRIMER UN CONTACT      \n");
    printf("================================\n");
    printf("Nom du contact a supprimer : ");
    getchar();
    gets(perso.nom);
    int i=0;char x;
    for(i=0;i<*nb;i++){
        if(strcmp(contact[i]->nom,perso.nom)==0)
        break;
    }
    Sleep(1000);
    if(i==*nb){
        printf("contact pas trouve");
    }else{
        printf("Contact trouve :\n");
        printf("- Nom : %s\n",contact[i]->nom);
        printf("- Telephone: %s\n",contact[i]->numero);
        printf("Confirmer la suppression(o/n)? ");
        scanf("%c",&x);
        if(x=='o'){
            for(int j=i;j<*nb;j++){
                contact[j]=contact[j+1];
            }
            (*nb)--;
            free(contact[*nb]);
            printf("\nContact supprimer avec succes !");
        }else{
            printf("Supression annule");
        }
    }
}
void sauvegarder (annuaire**contact,int nb){
    if(contact==NULL){
        printf("erreur!!!");
        exit(1);
    }
    FILE*fic=fopen("annuaire2","w");
    if(fic==NULL){
        printf("erreur d'ouverture");
        exit(0);
    }
    for(int i=0;i<nb;i++){
        fputs(contact[i]->nom,fic);
        fputs(";",fic);
        fputs(contact[i]->numero,fic);
        printf("\n",fic);
    }
    fclose(fic);

}
void quitter(annuaire** contact, int nb){
    sauvegarder(contact,nb);
    printf("le programme s'arretera dans :3");
    Sleep(1000);
    printf("2");
    Sleep(1000);
    printf("1");

    for(int i=0;i<nb;i++){
        free(contact[i]);
    }
    free(contact);
    exit(0);
    
}

