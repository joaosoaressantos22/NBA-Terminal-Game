#ifndef H_SCHOOL_H
#define H_SCHOOL_H

#include "player.h"

typedef struct High_school High_school; 
//TEM QUE TER LOCALIZAÇÃO, LIGA COM AS OUTRAS ESCOLAS QUE ELAS JOGAM (OU SEJA TEM QUE ESTAR VINCULADA A UMA LIGA), TER NO MINIMO 7 JOGADORES.
High_school * create_school(char * name, char * city, char * state, char * country);
//Vincula o jogador a escola
void hire_players(High_school *, Player *);

void print_school(High_school * h);

void destroy_school(High_school *);

#endif 