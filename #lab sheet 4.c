#lab sheet 4

#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, n1, n2, i;

    printf("Enter initial size (n1): ");
    scanf("%d", &n1);

    arr = (int*) malloc(n1 * sizeof(int));

    printf("Enter %d elements:\n", n1);
    for(i = 0; i < n1; i++)
        scanf("%d", &arr[i]);

    printf("Enter extra size (n2): ");
    scanf("%d", &n2);

    arr = (int*) realloc(arr, (n1 + n2) * sizeof(int));

    printf("Enter %d more elements:\n", n2);
    for(i = n1; i < n1 + n2; i++)
        scanf("%d", &arr[i]);

    printf("Final array:\n");
    for(i = 0; i < n1 + n2; i++)
        printf("%d ", arr[i]);

    free(arr);
    return 0;
}
#2
#include <stdio.h>

void hanoi(int n, char from, char to, char aux) {
    if(n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }
    hanoi(n-1, from, aux, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n-1, aux, to, from);
}

int main() {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);

    hanoi(n, 'A', 'C', 'B');
    return 0;
}
#3
#include <stdio.h>

int sum(int arr[], int n) {
    if(n == 0)
        return 0;
    return arr[n-1] + sum(arr, n-1);
}

int main() {
    int arr[100], n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Sum = %d", sum(arr, n));
    return 0;
}
#4
#include <stdio.h>
#include <string.h>

void reverse(char str[], int i) {
    if(i < 0)
        return;
    printf("%c", str[i]);
    reverse(str, i-1);
}

int main() {
    char str[100];

    printf("Enter string: ");
    scanf("%s", str);

    reverse(str, strlen(str)-1);
    return 0;
}
#5


#include <stdio.h>
#include <stdlib.h>

int main() {
    int **arr, r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    arr = (int**) malloc(r * sizeof(int*));
    for(i = 0; i < r; i++)
        arr[i] = (int*) malloc(c * sizeof(int));

    printf("Enter elements:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);

    printf("Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }

    return 0;
}