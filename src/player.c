#include "player.h"
#include "location.h"
#include "uni.h"
#include "franchise.h"
#include "award.h"
#include "h_school.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define SEASONS_TO_BE_PLAYED 20 
#define ELEGIBLE 0
#define UNLEGIBLE -1 
#define UNDRAFTED -2
#define DRAFTED 1
#define H_SCHOOL_LEVEL 0
#define UNI_LEVEL 1
#define NBA_LEVEL 2
#define INITIAL_SALARY 0

struct Player
{
    int age;
    char* name; 
    int height;
    int weight; 
    int plays_level; 

    position pos;
    Location * born_place; 
    Award ** awards; //Starts NULL!

    int actual_jersey_number;
    int fav_jersey_number;
    char* franchise_supports; 

    int * points_season;
    int * assists_season;
    int * steals_season;
    int * blocks_season; //Aqui temos tudo! 
    float * minutes_season; //Quantos minutos o jogador jogou!
    int * free_throws_season; //Agora estatisticas avançadas 
    int * defensive_rebounds_season;
    int * offensive_rebounds_season;

    //Agora a parte do jogo em si!

    int speed;
    int rebound;
    int dunking;
    int free_throw;
    int layup;
    int midrange;
    int three_point;
    int passing;
    int steal; 

    // Informações salariais que possam ser importantes
    float salary;
    int draft_year; 
    int draft_pick; //Aqui iremos botar 0 como elegível para o draft, -1 como ainda não elegível para o draft, -2 como undrafted!
    status status; //Muito satisfeito, satisfeito, normal, insatisfeito e muito insatisfeito 
    float popularity; 
    personality persona; 
    char * uni_name; 
    char * franchise_name; //Aqui vai ser só os nomes! 
    char * h_school_name; 
};

Player * create_player(int age, char* name, int height, int weight, int fav_jersey_number, char* franchise_supports, 
                        position pos, personality persona, char * city_born, char * state_born, char * country_born, int speed_tendency, int rebound_tendency, 
                        int dunking_tendency, int ft_tendency, int layup_tendency, int mid_tendency, int three_tendency, int pass_tendency, int steal_tendency,int flag_cheat,
                    char* uni_name, char* franchise_name, char * h_school_name, int actual_jersey_number, float salary, int draft_pick, int draft_year){

    
    Player * p = (Player *)malloc(sizeof(Player));
    p->born_place = create_location(city_born, state_born, country_born);
    p->plays_level = H_SCHOOL_LEVEL; // Começamos com ele jogando H_SCHOOL!
    p->age = age;
    p->height = height;
    p->weight = weight; 
    p->fav_jersey_number = fav_jersey_number; 
    p->pos = pos;
    p->draft_pick = UNLEGIBLE; // COMEÇAMOS COM O JOGADOR MUITO NOVO!
    p->salary = INITIAL_SALARY; 
    p->status = NORMAL; // COMEÇAMOS COM O JOGADOR SENDO NORMAL! 
    int franchise_len = strlen(franchise_supports) + 1;
    int name_len = strlen(name) + 1; 
    p->uni_name = NULL;
    p->franchise_name = NULL;
    p->h_school_name = NULL;
    
    p->name = (char*)malloc(sizeof(char) * name_len);
    p->franchise_supports = (char*)malloc(sizeof(char) * franchise_len);

    p->points_season = (int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED);
    p->assists_season= (int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED);
    p->defensive_rebounds_season=(int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED);
    p->offensive_rebounds_season=(int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED);
    p->blocks_season=(int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED);
    p->steals_season=(int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED);
    p->minutes_season=(float*)calloc(sizeof(float), SEASONS_TO_BE_PLAYED);
    p->free_throws_season=(int*)calloc(sizeof(int), SEASONS_TO_BE_PLAYED); //Tudo começando como zero

    p->persona = persona; 
    strcpy(p->name, name);
    strcpy(p->franchise_supports, franchise_supports);
    
    if (flag_cheat){ //Aqui é para criar os jogadores na primeira temporada, ou seja, todas as tendencias são as mesmas dos atributos! 
        p->speed = speed_tendency;
        p->passing = pass_tendency;
        p->dunking = dunking_tendency;
        p->rebound = rebound_tendency;
        p->layup = layup_tendency;
        p->free_throw = ft_tendency;
        p->three_point = three_tendency;
        p->steal = steal_tendency; 
        p->midrange = mid_tendency;
        p->draft_pick = draft_pick;
        p->draft_year = draft_year;
        p->salary = salary;
        p->actual_jersey_number = actual_jersey_number; 

        int franchise_plays_len = strlen(franchise_name) + 1;
        int uni_len = strlen(uni_name) + 1; 
        int high_len = strlen(h_school_name) + 1;
        
        p->franchise_name = (char*)malloc(sizeof(char) * franchise_plays_len);
        p->uni_name = (char*)malloc(sizeof(char) * uni_len);
        p->h_school_name = (char*)malloc(sizeof(char) * high_len);

        strcpy(p->franchise_name, franchise_name);
        strcpy(p->uni_name, uni_name);
        strcpy(p->h_school_name, h_school_name);

        return p;
    }

    switch (p->pos)
    {
    case PG:
        p->speed = speed_tendency * 0.7;
        p->passing = pass_tendency * 0.7;
        p->dunking = dunking_tendency * 0.2;
        p->rebound = rebound_tendency * 0.3;
        p->layup = layup_tendency * 0.5;
        p->free_throw = ft_tendency * 0.6;
        p->three_point = three_tendency * 0.5;
        p->steal = steal_tendency * 0.4;  
        p->midrange = mid_tendency * 0.3;
        break;
    case SG:
        p->speed = speed_tendency * 0.6;
        p->passing = pass_tendency * 0.3;
        p->dunking = dunking_tendency * 0.4;
        p->rebound = rebound_tendency * 0.4;
        p->layup = layup_tendency * 0.4;
        p->free_throw = ft_tendency * 0.5;
        p->three_point = three_tendency * 0.7;
        p->steal = steal_tendency * 0.2;  
        p->midrange = mid_tendency * 0.5;
        break;
    case SF:
        p->speed = speed_tendency * 0.4;
        p->passing = pass_tendency * 0.3;
        p->dunking = dunking_tendency * 0.5;
        p->rebound = rebound_tendency * 0.5;
        p->layup = layup_tendency * 0.6;
        p->free_throw = ft_tendency * 0.4;
        p->three_point = three_tendency * 0.4;
        p->steal = steal_tendency * 0.3;  
        p->midrange = mid_tendency * 0.6;
        break;
    case PF:
        p->speed = speed_tendency * 0.6;
        p->passing = pass_tendency * 0.2;
        p->dunking = dunking_tendency * 0.6;
        p->rebound = rebound_tendency * 0.6;
        p->layup = layup_tendency * 0.7;
        p->free_throw = ft_tendency * 0.2;
        p->three_point = three_tendency * 0.3;
        p->steal = steal_tendency * 0.1;  
        p->midrange = mid_tendency * 0.4;
        break;
    case C:
        p->speed = speed_tendency * 0.1;
        p->passing = pass_tendency * 0.2;
        p->dunking = dunking_tendency * 0.7;
        p->rebound = rebound_tendency * 0.7;
        p->layup = layup_tendency * 0.6;
        p->free_throw = ft_tendency * 0.2;
        p->three_point = three_tendency * 0.2;
        p->steal = steal_tendency * 0.1;  
        p->midrange = mid_tendency * 0.3;
        break;
    default:
        printf("Error while creating the player you want!\n");
        destroy_player(p);
        break;
    }
    return p;
}

void destroy_player(Player* p){
    free(p->name);
    free(p->franchise_supports);
    free(p->points_season);
    free(p->assists_season);
    free(p->defensive_rebounds_season);
    free(p->offensive_rebounds_season);
    free(p->blocks_season);
    free(p->steals_season);
    free(p->minutes_season);
    free(p->free_throws_season);
    if (p->uni_name != NULL) free(p->uni_name);
    if (p->franchise_name != NULL) free(p->franchise_name);
    if (p->h_school_name != NULL) free(p->h_school_name);
    destroy_location(p->born_place);
    free(p);
    p = NULL;
}

void print_player(Player* p){
    printf("%s, %d yo, plays at the: %d \nSupports the %s, his fav jersey number is: %d\n", p->name, p->age, (int)p->pos + 1, p->franchise_supports, p->fav_jersey_number);
    print_location(p->born_place, 1);
    const char* play;
    if (p->h_school_name != NULL){
        play = (p->plays_level == H_SCHOOL_LEVEL) ? "Plays" : "Played";
        printf("%s for the %s\n", play, p->h_school_name);
    } 

    if (p->uni_name != NULL){
        play = (p->plays_level == UNI_LEVEL) ? "Plays" : "Played";
        printf("%s for the %s\n", play, p->uni_name);
    }

    if (p->franchise_name != NULL){
        play = (p->plays_level == NBA_LEVEL) ? "Plays" : "Played";
        printf("%s for the %s\n", play, p->franchise_name);
    }

    print_atributtes(p);
}

void vinculate_player(Player *p, char * institution, int level){
    if (level == H_SCHOOL_LEVEL){ //Usando 200 para evitar o uso de realloc!
        if (p->h_school_name == NULL) p->h_school_name = (char*)malloc(sizeof(char) * (strlen(institution) + 20)); 
        strcpy(p->h_school_name, institution);
        return;
    }
    else if (level == UNI_LEVEL){
        if (p->uni_name == NULL) p->uni_name = (char*)malloc(sizeof(char) * (strlen(institution) + 20)); 
        strcpy(p->uni_name, institution);
        return;
    }

    if (p->franchise_name == NULL) p->franchise_name = (char*)malloc(sizeof(char) * (strlen(institution) + 20)); 
    strcpy(p->franchise_name, institution);

}

void print_atributtes(Player * p){
    printf("---------------------------ATTRIBUTES----------------------\n");
    printf("Speed: %d\n", p->speed);
    printf("Passing: %d\n", p->passing);
    printf("Dunking: %d\n", p->dunking);
    printf("Rebound: %d\n", p->rebound);
    printf("Layup: %d\n", p->layup);
    printf("Freethrows: %d\n", p->free_throw);
    printf("Three-pointer: %d\n", p->three_point);
    printf("Steal: %d\n", p->steal);
    printf("Mid-range Shot: %d\n", p->midrange);
    printf("------------------------------------------------------------\n");
}