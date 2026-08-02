#include <stdio.h>
#include "location.h"
#include "player.h"
#include "h_school.h"

int main(){
    Player * p = create_player(14, "joao", 177, 70, 22, "Nets", PG, AMBITIOUS, "VITÓRIA", "ESPIRITO-SANTO", "BRAZIL", 80, 20, 10, 40, 50, 70, 90, 100, 50, 0, NULL, NULL, NULL,0, 0, 0, 0);
    High_school * h = create_school("St james high school", "Akron", "Ohio", "USA");
    hire_players(h, p);
    print_school(h);
    destroy_school(h);
    return 0;
}