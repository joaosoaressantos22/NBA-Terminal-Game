#include "utils.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define H_SCHOOL_LEVEL 0
#define UNI_LEVEL 1
#define NBA_LEVEL 2
#define SCHOOL_AGE 14

char * get_first_name(){
    return "Primeiro ";
}

char * get_last_name(){
    return "Ultimo";
}

int gen_height(){
    return 190;
}

int gen_weight(){
    return 90;
}

int gen_jersey(){
    return 23;
}

char * gen_franchise_sup(){
    return "Bulls";
}

int gen_pos(){
    return 2;
}

int gen_persona(){
    return 3;
}

char * gen_city(){
    return "Akron";
}

char * gen_state(){
    return "Ohio";
} 

char *gen_country(){
    return "USA";
}

int gen_rand_attribute(){
    return 50;
}

Player * create_random_player(int player_level){
    Player * p = NULL;
    char * new_name = (char*)malloc(sizeof(char) * (strlen(get_first_name()) + strlen(get_last_name()) + 1));
    strcpy(new_name, get_first_name());
    strcat(new_name, get_last_name());
    if (player_level == H_SCHOOL_LEVEL){ //Está no nível escolar
        p = create_player(SCHOOL_AGE, new_name, gen_height(), gen_weight(), gen_jersey(), gen_franchise_sup(), 
        gen_pos(), gen_persona(), gen_city(), gen_state(), gen_country(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(),
        gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), 0, NULL, NULL, NULL, 0, 0, 0, 0);
    }
    free(new_name);
    return p;
}