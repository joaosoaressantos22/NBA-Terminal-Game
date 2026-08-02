#include "location.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

struct Location
{
    char* city;
    char* state;
    char* country;
};

Location * create_location(char * city, char* state, char * country){
    Location * l = (Location*)malloc(sizeof(Location)); //I've forgot that i have to allocatte mem for the strings inside location
    //How the city name will never change, i'll allocate memory to be precise!
    int city_size, state_size, country_size = 0;
    
    city_size = strlen(city) + 1;
    state_size = strlen(state) + 1;
    country_size = strlen(country) + 1;

    l->city = (char*)malloc(sizeof(char) * city_size);
    l->state = (char*)malloc(sizeof(char) * state_size);
    l->country = (char*)malloc(sizeof(char) * country_size);

    strcpy(l->city, city), strcpy(l->country, country), strcpy(l->state, state);
    return l; 
}


char* get_city(Location *l){
    return l->city;
}

char* get_state(Location *l){
    return l->state;
}

char* get_country(Location *l){
    return l->country;
}

void print_location(Location * l, int player_flag){
    if (player_flag){
        printf("From %s, %s state, %s!\n", l->city, l->state, l->country);
        return;
    }
    printf("%s-%s-%s!\n", l->city, l->state, l->country);
}

void destroy_location(Location * l){
    free(l->city);
    free(l->state);
    free(l->country);
    free(l);
}
