#include<stdlib.h>
#include<stdio.h>
#include<string.h>
#include <ctype.h>
#include<windows.h>
// c'est une fonction que j'ai decouvert y'a 2 semaine , je vais l'utiliser dans le main

typedef struct {
    char mot[255];
    char definition[255];
}dictionnaire;


dictionnaire** chargement(char*,int*);
void affichage(dictionnaire**,int);
void affichage_ord(dictionnaire**,int,int);
void recherche(dictionnaire**,int);
void ajout(dictionnaire**,int*);
void suppression(dictionnaire**,int*);
void sauvegarder(dictionnaire**,int);
void quitter(dictionnaire**,int);
