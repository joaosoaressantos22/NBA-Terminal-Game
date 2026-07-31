#include "player.h"
#include "location.h"
#include "uni.h"
#include "franchise.h"
#include "award.h"
#include "h_school.h"
#include <stdlib.h>
#include <string.h>

#define SEASONS_TO_BE_PLAYED 20 

enum position{
    PG, SG, SF, PF, C
};

enum status{
    MUITO_SATISFEITO, SATISFEITO, NORMAL, INSATISFEITO, MUITO_INSATISFEITO
};

enum personality{
    ARROGANT, AMBITIOUS, SHY, STAR, SELFISH, ACCOMMODATED
};

struct Player
{
    int age;
    char* name; 
    int height;
    int weight; 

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
    
    p->age = age;
    p->height = height;
    p->weight = weight; 
    p->fav_jersey_number = fav_jersey_number; 
    p->pos = pos;
    
    int franchise_len = strlen(franchise_supports) + 1;
    int name_len = strlen(name) + 1; 
    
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
        break;
    case SG:
        break;
    case SF:
        break;
    case PF:
        break;
    case C:
        /* code */
        break;
    default:
        break;
    }
    return p;
}

void destroy_player(Player *);
