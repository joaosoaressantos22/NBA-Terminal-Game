#ifndef FRANCHISE_H
#define FRANCHISE_H

typedef struct Franchise Franchise; 
// AGE, NUMBER, TEAM THAT HE PLAYS FOR, JERSEY NUMBER, AVERAGES, 
Franchise * create_franchise();

void destroy_franchise(Franchise *);

#endif 