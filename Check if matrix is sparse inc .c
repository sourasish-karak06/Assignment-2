#include <stdio.h>

int main() {
    int r, c, i, j, zero = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[100][100];
    printf("Enter elements:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0)
                zero++;
        }

    int total = r * c;
    if (zero > total / 2)
        printf("Sparse Matrix\n");
    else
        printf("Not Sparse\n");

    return 0;
}
