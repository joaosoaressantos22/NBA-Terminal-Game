#ifndef PLAYER_H
#define PLAYER_H

typedef struct Player Player; 
// AGE, NUMBER, TEAM THAT HE PLAYS FOR, JERSEY NUMBER, AVERAGES, 
Player * create_player();

void destroy_player(Player *);

#endif 