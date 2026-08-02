#ifndef PLAYER_H
#define PLAYER_H

typedef struct Player Player; 
// AGE, NUMBER, TEAM THAT HE PLAYS FOR, JERSEY NUMBER, AVERAGES, 

typedef enum position{
    PG, SG, SF, PF, C
}position;

typedef enum status{
    MUITO_SATISFEITO, SATISFEITO, NORMAL, INSATISFEITO, MUITO_INSATISFEITO
}status;

typedef enum personality {
    ARROGANT, AMBITIOUS, SHY, STAR, SELFISH, ACCOMMODATED
}personality; 

Player * create_player(int age, char* name, int height, int weight, int fav_jersey_number, char* franchise_supports, 
                        position pos, personality persona, char * city_born, char * state_born, char * country_born, int speed_tendency, int rebound_tendency, 
                        int dunking_tendency, int ft_tendency, int layup_tendency, int mid_tendency, int three_tendency, int pass_tendency, int steal_tendency,int flag_cheat,
                    char* uni_name, char* franchise_name, char * h_school_name, int actual_jersey_number, float salary, int draft_pick, int draft_year);

void destroy_player(Player*);

void print_player(Player*); 

void vinculate_player(Player *p, char * institution, int level);

void print_atributtes(Player*);

#endif 