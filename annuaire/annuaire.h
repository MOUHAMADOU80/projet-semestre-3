#include<stdlib.h>
#include<stdio.h>
#include<string.h>
#include <ctype.h>
#include<windows.h>
// c'est une fonction que j'ai decouvert y'a 2 semaine , je vais l'utiliser dans le main

typedef struct {
    char nom[255];
    char numero[255];
}annuaire;


annuaire** chargement(char*,int*);
void affichage(annuaire**,int);
void affichage_ord(annuaire**,int,int);
void recherche(annuaire**,int);
void ajout(annuaire**,int*);
void suppression(annuaire**,int*);
void sauvegarder(annuaire**,int);
void quitter(annuaire**,int);