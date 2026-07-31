#include "player.h"
#include "location.h"
#include "uni.h"
#include "franchise.h"
#include "award.h"
#include "h_school.h"
#include <stdlib.h>

typedef enum position{
    PG, SG, SF, PF, C
} position;

typedef enum status{
    MUITO_SATISFEITO, SATISFEITO, NORMAL, INSATISFEITO, MUITO_INSATISFEITO
} status;

typedef enum personality{
    ARROGANT, AMBITIOUS, SHY, STAR, SELFISH, ACCOMMODATED
} personality;

struct Player
{
    int age;
    char* name; 
    int height;
    int weight; 

    position pos;
    Location * born_place; 
    Award ** awards; 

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

    // Informações salariais que possam ser importantes
    float salary;
    int draft_pick; //Aqui iremos botar 0 como elegível para o draft, -1 como ainda não elegível para o draft, -2 como undrafted!
    status status; //Muito satisfeito, satisfeito, normal, insatisfeito e muito insatisfeito 
    float popularity; 
    personality persona; 
    Uni * uni;
    Franchise * franchise;
    High_school * h_school; 
};

Player * create_player(int age, char* name, int height, int weight, int fav_jersey_number, char* franchise_supports, 
                        position pos, personality persona, char * city_born, char * state_born, char * country_born, int speed_tendency, int rebound_tendency, 
                        int dunking_tendency, int ft_tendency, int layup_tendency, int mid_tendency, int three_tendency, int pass_tendency, int flag_cheat){



    Player * p = (Player *)malloc(sizeof(Player));
    p->born_place = create_location(city_born, state_born, country_born);
    
    p->age = age;
    p->height = height;
    p->weight = weight; 
    p->fav_jersey_number = fav_jersey_number; 
    p->pos = pos;
    
    if (flag_cheat){ //Aqui é para criar os jogadores na primeira temporada, ou seja, todas as tendencias são as mesmas dos atributos! 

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
