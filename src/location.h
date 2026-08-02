#ifndef LOCATION_H
#define LOCATION_H

typedef struct Location Location; 
// AGE, NUMBER, TEAM THAT HE PLAYS FOR, JERSEY NUMBER, AVERAGES, 
Location * create_location(char * city, char* state, char * country);

void print_location(Location *, int player_flag); 

char* get_city(Location *);

char* get_state(Location *);

char* get_country(Location *);

void destroy_location(Location *);

#endif 