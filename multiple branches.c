
Name:Wamagata Lynn Njeri
Reg No:CT101/G/26423/25
Description:multiple branches
*/
#include <stdio.h>
int main() {
    int chain[3][5][10];
    int i, j, k;
    int total_occupied_rooms = 0;
    srand(time(0));

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            for (k = 0; k < 10; k++) {
                chain[i][j][k] = rand() % 2;

                if (chain[i][j][k] == 1) {
                    total_occupied_rooms++;
                }
            }
        }
    }

    printf("Total number of occupied rooms across all branches: %d\n", total_occupied_rooms);

    return 0;
}
