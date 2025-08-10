#include <stdio.h>

int main() {
    int a[100], n, i, ch, val, pos, found;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    while (1) {
        printf("1.Insert 2.Delete 3.Search 4.Display 5.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Enter value and position: ");
            scanf("%d %d", &val, &pos);
            for (i = n; i > pos; i--)
                a[i] = a[i - 1];
            a[pos] = val;
            n++;
        } else if (ch == 2) {
            printf("Enter value to delete: ");
            scanf("%d", &val);
            found = 0;
            for (i = 0; i < n; i++) {
                if (a[i] == val) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                for (; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
            }
        } else if (ch == 3) {
            printf("Enter value to search: ");
            scanf("%d", &val);
            found = 0;
            for (i = 0; i < n; i++) {
                if (a[i] == val) {
                    found = 1;
                    break;
                }
            }
            if (found)
                printf("Found at index %d\n", i);
            else
                printf("Not found\n");
        } else if (ch == 4) {
            printf("Array: ");
            for (i = 0; i < n; i++)
                printf("%d ", a[i]);
            printf("\n");
        } else {
            break;
        }
    }

    return 0;
}
