#include"dictionnaire.h"

dictionnaire** chargement(char*motfic,int *nb){
  
    dictionnaire** MOT=(dictionnaire**)malloc(100*sizeof(dictionnaire*));
    if(MOT==NULL){
        printf("memoire insuffisant");
        exit(0);
    }
    char ligne[255], *mot , *definition;
    FILE*fic=fopen(motfic,"r+");
    if(fic == NULL){
        printf("erreur d'ouverture du fichier \n");
        exit(-1);
    }

    *nb=0;
    while(fgets(ligne,255,fic) !=NULL){
        MOT[*nb]=(dictionnaire*)malloc(sizeof(dictionnaire));
        if(MOT[*nb]==NULL){
            printf("espace insuffisant");
            exit(2);
        }
      // printf("%s\n",ligne);
      char* line ;
         line=strtok(ligne,";");
         strcpy(MOT[*nb]->mot,line);
         line = strtok(NULL,";");
         strcpy (MOT[*nb]->definition,line);
       
       (*nb)++ ;
    }
    fclose(fic);

    return MOT;

}
void affichage(dictionnaire**MOT,int nb){

    if(MOT==NULL){
        printf("erreur!!!\n");
        exit(1);
    }
    printf("================================\n");
    printf("        LISTE DE MOTS       \n");
    printf("================================\n");
    for(int i=0;i<nb;i++){
        printf("%*d. %*s : %*s\n",2,i+1,-17,MOT[i]->mot,15,MOT[i]->definition);

    }
    printf("================================\n");
    printf("Total : %*d MOTs ",2,nb);

}
void affichage_ord(dictionnaire**MOT,int nb,int choix){
    if(MOT==NULL){
        printf("erreur!!!\n");
        exit(1);
    }
    dictionnaire** ordre=MOT;
    for(int i=0;i<nb-1;i++){
        for(int j=i+1;j<nb;j++){
            if(choix==2){
            if(strcmp(ordre[i]->mot,ordre[j]->mot)>0){
                dictionnaire*temp=ordre[i];
                ordre[i]=ordre[j];
                ordre[j]=temp;
            }
         }
         else{
             if(strcmp(ordre[i]->definition,ordre[j]->definition)>0){
                dictionnaire*temp=ordre[i];
                ordre[i]=ordre[j];
                ordre[j]=temp;
            }

         }

        }   
    }
    affichage(ordre,nb);
}
void recherche(dictionnaire**MOT,int nb){
    if(MOT==NULL){
        printf("erreur !!!");
        exit(1);
    }
    int i;char name[255];
    printf("================================\n");
    printf("      RECHERCHE DE MOT      \n");
    printf("================================\n");
    printf("mot a rechercher : ");
    getchar();
    gets(name);
    for(i=0;i<nb;i++){
        if(strcmp(name,MOT[i]->mot)==0)
        break;
    }
    Sleep(2000);

    if(i==nb){
        printf(" \npas trouver");
    }
    else{
    printf("\nResultat trouve :\n");
    Sleep(500);
    printf("- mot : %s\n",MOT[i]->mot);
    Sleep(500);
    printf("- Telephone : %s\n",MOT[i]->definition); 
   }

}
void ajout(dictionnaire**MOT,int*nb){
    dictionnaire perso;
    if(MOT==NULL){
        printf("erreur!!!\n");
        exit(1);
    }
    MOT[*nb]=(dictionnaire*)malloc(sizeof(dictionnaire));
    printf("================================\n");
    printf("        AJOUTER UN MOT      \n");
    printf("================================\n");
    printf("mot : ");
    getchar();
    gets(perso.mot);
    printf("definition : ");
    
    gets(perso.definition);
    printf("Verification");
    for(int i=0;i<3;i++){
        Sleep(1000);
        printf(".");
    }
    Sleep(1000);

    for(int i=0;i<*nb;i++){
        if(strcmp(MOT[i]->mot,perso.mot)==0){
            printf("Ce MOT est deja enregistrer\n");
            return;
        }
    }

    if(MOT[*nb]==NULL){
        printf("memoire insuffisant , on ne peut pas ajouter\n");
        exit(2);
    }
    strcpy(MOT[*nb]->mot,perso.mot);
    strcpy(MOT[*nb]->definition,perso.definition);
    printf("\nMOT ajoute avec succes!\n");
    (*nb)++;
    printf("motbre total de MOTs : %d",*nb);   
    
}
void suppression(dictionnaire**MOT,int *nb){
    dictionnaire perso;
     if(MOT==NULL){
        printf("erreur!!!");
        exit(1);
    }
    printf("================================\n");
    printf("      SUPPRIMER UN MOT      \n");
    printf("================================\n");
    printf("mot du MOT a supprimer : ");
    getchar();
    gets(perso.mot);
    int i=0;char x;
    for(i=0;i<*nb;i++){
        if(strcmp(MOT[i]->mot,perso.mot)==0)
        break;
    }
    Sleep(1000);
    if(i==*nb){
        printf("MOT pas trouve");
    }else{
        printf("MOT trouve :\n");
        printf("- mot : %s\n",MOT[i]->mot);
        printf("- Telephone: %s\n",MOT[i]->definition);
        printf("Confirmer la suppression(o/n)? ");
        scanf("%c",&x);
        if(x=='o'){
            for(int j=i;j<*nb;j++){
                MOT[j]=MOT[j+1];
            }
            (*nb)--;
            free(MOT[*nb]);
            printf("\nMOT supprimer avec succes !");
        }else{
            printf("Supression annule");
        }
    }
}
void sauvegarder (dictionnaire**MOT,int nb){
    if(MOT==NULL){
        printf("erreur!!!");
        exit(1);
    }
    FILE*fic=fopen("dictionnaire2","w");
    if(fic==NULL){
        printf("erreur d'ouverture");
        exit(0);
    }
    for(int i=0;i<nb;i++){
        fputs(MOT[i]->mot,fic);
        fputs(";",fic);
        fputs(MOT[i]->definition,fic);
        printf("\n",fic);
    }
    fclose(fic);

}
void quitter(dictionnaire** MOT, int nb){
    sauvegarder(MOT,nb);
    printf("le programme s'arretera dans :3");
    Sleep(1000);
    printf("2");
    Sleep(1000);
    printf("1");

    for(int i=0;i<nb;i++){
        free(MOT[i]);
    }
    free(MOT);
    exit(0);
    
}
