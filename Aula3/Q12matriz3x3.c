#include <stdio.h>

int main() {
    int matriz[3][3] = {
        {300, 5, 3},
        {4, 20, 337},
        {12, 2, 5}
    };

    printf("Matriz formatada:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if (matriz[i][j] == 0)
                printf("-");
            else
                printf("%d", matriz[i][j]);

            if (j < 2) printf(" - ");
        };
        printf("\n");
    };
    return 0;
}