#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "player.h"
#include "h_school.h"
#include "utils.h"

int main(){
    srand(time(NULL));
    High_school * h = create_school("St james high school", "Akron", "Ohio", "USA");
    for (int i = 0; i < 14; i++){
        hire_players(h, create_random_player(0));
    }
    
    Player * p = create_player(14, "JOAO SANTOS", 177, 70, 22, "Nets", C, AMBITIOUS, "VITÓRIA", "ESPIRITO-SANTO", "BRAZIL", 80, 20, 10, 40, 50, 70, 90, 100, 50, 0, NULL, NULL, NULL,0, 0, 0, 0);
    hire_players(h, p);
    print_school(h);
    destroy_school(h);
    return 0;
}