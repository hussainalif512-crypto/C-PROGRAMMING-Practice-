#include <stdio.h>

int main() {
    float mark[5][5];

    for(int col=0; col<5; col++)
        for(int row=0; row<5; row++)
            scanf("%f", &mark[row][col]);

    return 0;
}
