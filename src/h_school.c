#include "h_school.h"
#include "location.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define MAX_STUDENTS_CAPACITY 15 //Não aumentamos mais essa bomba aqui! 
#define H_SCHOOL_LEVEL 0 

struct High_school{
    char * name;
    int students; //How many students there are!
    Location* location;
    Player ** players;
}; 
//TEM QUE TER LOCALIZAÇÃO, LIGA COM AS OUTRAS ESCOLAS QUE ELAS JOGAM (OU SEJA TEM QUE ESTAR VINCULADA A UMA LIGA), TER NO MINIMO 7 JOGADORES.
High_school * create_school(char * name, char * city, char * state, char * country){
    High_school * h = (High_school*)malloc(sizeof(High_school));
    h->location = create_location(city, state, country);
    h->name = (char*)malloc(sizeof(char) * (strlen(name) + 1));
    strcpy(h->name, name);
    h->students = 0; // Começamos com zero estudantes
    h->players = (Player**)malloc(sizeof(Player*) * MAX_STUDENTS_CAPACITY);
    return h; 
}
//Vincula o jogador a escola
void hire_players(High_school *h, Player *p){
    h->players[h->students++] = p;
    vinculate_player(p, h->name, H_SCHOOL_LEVEL);
}

void print_school(High_school * h){
    printf("Name: %s\n", h->name);
    printf("Players in the roster: %d\n", h->students);
    for (int i = 0; i < h->students; i++){
        print_player(h->players[i]);
    }
}

void destroy_school(High_school *h){
    for (int i = 0; i < h->students; i++){
        destroy_player(h->players[i]);
    }
    free(h->players);
    destroy_location(h->location);
    free(h->name);
    free(h);
    h = NULL;
}
