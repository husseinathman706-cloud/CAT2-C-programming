/*
Name:HUSSEIN ATHMAN
Reg No:PA106/G/28763/25
Description:2D Array
*/

#include <stdio.h>

int main() {
    int scores[2][2] = {
        {65, 92},
        {35, 70}
    };

    int i, j;

    printf("Elements of the array:\n");

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }

    return 0;
}
