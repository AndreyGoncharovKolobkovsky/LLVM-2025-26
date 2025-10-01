#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int rows = 60;
    int cols = 80;
    int grid[rows][cols];
    srand(time(NULL));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            grid[i][j] = rand() % 2;
        }
    }

    printf("int grid[%d][%d] = {\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        printf("    {");
        for (int j = 0; j < cols; j++) {
            printf("%d", grid[i][j]);
            if (j < cols - 1) printf(",");
        }
        printf("}");
        if (i < rows - 1) printf(",");
        printf("\n");
    }
    printf("};\n");

    return 0;
}
