#include "utils.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define H_SCHOOL_LEVEL 0
#define UNI_LEVEL 1
#define NBA_LEVEL 2
#define MAX_SCHOOL_AGE 18
#define MIN_SCHOOL_AGE 14
#define MAX_HEIGHT 230
#define MIN_HEIGHT 165
#define MAX_WEIGHT 140
#define MIN_WEIGHT 55
#define MIN_JERSEY 0
#define MAX_JERSEY 99
#define MIN_POS 0
#define MAX_POS 4

#define MIN_PERSONA 0
#define MAX_PERSONA 5
#define MIN_ATRIBUTE 10
#define MAX_ATRIBUTE 100


#define BUFFSIZ 2048
#define FIRST_NAMES_FILE "../utils/first_name.txt"
#define LAST_NAMES_FILE "../utils/last_name.txt"

#define MAX_LAST_NAME_LINE 1000
#define MAX_FIRST_NAME_LINE 1219

char * get_first_name(){
    int read_line = (rand() % MAX_FIRST_NAME_LINE) + 1; 
    char *buffer = (char*)malloc(sizeof(char)* BUFFSIZ);
    FILE* file = fopen(FIRST_NAMES_FILE, "r");
    if (file == NULL){
        printf("Error while opening the file!");
        return NULL;
    }

    int curr_line = 1;
    while(fgets(buffer, MAX_FIRST_NAME_LINE, file)){
        curr_line++;

        if (curr_line == read_line){
            buffer[strcspn(buffer, "\r\n")] = '\0'; 
            break;
        }
    }
    fclose(file);
    return buffer;
}

char * get_last_name(){
    int read_line = (rand() % MAX_LAST_NAME_LINE) + 1; 
    char *buffer = (char*)malloc(sizeof(char)* BUFFSIZ);
    FILE* file = fopen(LAST_NAMES_FILE, "r");
    if (file == NULL){
        printf("Error while opening the file!");
        return NULL;
    }

    int curr_line = 1;
    while(fgets(buffer, MAX_LAST_NAME_LINE, file)){
        curr_line++;

        if (curr_line == read_line){
            buffer[strcspn(buffer, "\r\n")] = '\0'; 
            break;
        }
    }
    fclose(file);
    return buffer;
}

int gen_height(){
    return (rand() % (MAX_HEIGHT + 1 - MIN_HEIGHT) + MIN_HEIGHT);
}

int gen_weight(){
    return (rand() % (MAX_HEIGHT + 1 - MIN_WEIGHT) + MIN_WEIGHT);
}

int gen_jersey(){
    return (rand() % (MAX_JERSEY + 1 - MIN_JERSEY) + MIN_JERSEY);
}

int gen_school_age(){
    return (rand() % (MAX_SCHOOL_AGE + 1 - MIN_SCHOOL_AGE) + MIN_SCHOOL_AGE);
}

char * gen_franchise_sup(){
    return "Bulls";
}

int gen_pos(){
    return (rand() % (MAX_POS + 1 - MIN_POS) + MIN_POS);
}

int gen_persona(){
    return (rand() % (MAX_PERSONA + 1 - MIN_PERSONA) + MIN_PERSONA);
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
    return (rand() % (MAX_ATRIBUTE + 1 - MIN_ATRIBUTE) + MIN_ATRIBUTE);
}

Player * create_random_player(int player_level){
    Player * p = NULL;
    char * first = get_first_name();
    char * last = get_last_name();G, new_nam
    char * new_name = (char*)malloc(sizeof(char) * (strlen(first) + strlen(last) + 5));
    strcpy(new_name, first);
    strcat(new_name, " ");
    strcat(new_name, last);

    if (player_level == H_SCHOOL_LEVEL){ //Está no nível escolar
        p = create_player(gen_school_age(), new_name, gen_height(), gen_weight(), gen_jersey(), gen_franchise_sup(), 
        gen_pos(), gen_persona(), gen_city(), gen_state(), gen_country(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(),
        gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), gen_rand_attribute(), 0, NULL, NULL, NULL, 0, 0, 0, 0);
    }
    free(new_name);
    free(first);
    free(last);
    return p;
}