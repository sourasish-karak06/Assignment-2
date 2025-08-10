#include <stdio.h>

struct Term {
    int coeff;
    int exp;
};

int main() {
    struct Term a[10], b[10], result[20];
    int n1, n2, i, j, k = 0;

    printf("Enter number of terms in 1st polynomial: ");
    scanf("%d", &n1);
    for (i = 0; i < n1; i++)
        scanf("%d %d", &a[i].coeff, &a[i].exp);

    printf("Enter number of terms in 2nd polynomial: ");
    scanf("%d", &n2);
    for (i = 0; i < n2; i++)
        scanf("%d %d", &b[i].coeff, &b[i].exp);

    i = j = 0;
    while (i < n1 && j < n2) {
        if (a[i].exp == b[j].exp) {
            result[k].coeff = a[i].coeff + b[j].coeff;
            result[k++].exp = a[i].exp;
            i++; j++;
        } else if (a[i].exp > b[j].exp) {
            result[k++] = a[i++];
        } else {
            result[k++] = b[j++];
        }
    }
    while (i < n1) result[k++] = a[i++];
    while (j < n2) result[k++] = b[j++];

    printf("Sum: ");
    for (i = 0; i < k; i++)
        printf("%dx^%d%s", result[i].coeff, result[i].exp, i < k - 1 ? " + " : "\n");

    return 0;
}
