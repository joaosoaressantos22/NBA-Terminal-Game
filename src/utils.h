#ifndef UTILS_H
#define UTILS_H

#include "player.h"
#include "h_school.h"
#include "uni.h"

Player * create_random_player(int player_level);

High_school * create_random_school();

char * get_first_name();

Player * create_player_from_txt(char * path);

High_school * create_school_from_txt(char * path);

#endif 