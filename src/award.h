#ifndef award_H
#define award_C

typedef struct Award Award; 
// AGE, NUMBER, TEAM THAT HE PLAYS FOR, JERSEY NUMBER, AVERAGES, 
Award * create_award(char * city, char* state, char * country);

void print_award(Award *, int player_flag); 

void destroy_award(Award *);

#endif 