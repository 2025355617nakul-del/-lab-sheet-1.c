#lab sheet 2
#include <stdio.h>

// Function using call by reference
void increase(int *num) {
    (*num)++;   // increment value
}

int main() {
    int x;

    printf("Enter a number: ");
    scanf("%d", &x);

    increase(&x);

    printf("Value after increment = %d\n", x);

    return 0;
}
#2
#include <stdio.h>

// Swap function using pointers
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swap: x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}
#3
#include <stdio.h>

#define MAX 100

// Function prototypes
void menu();
void input(int arr[], int *n);
int sum(int arr[], int n);
float average(int arr[], int n);
int min(int arr[], int n);
int max(int arr[], int n);
void display(int arr[], int n);

int main() {
    int arr[MAX], n = 0;
    int choice;

    do {
        menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                input(arr, &n);
                break;
            case 2:
                printf("Sum = %d\n", sum(arr, n));
                break;
            case 3:
                printf("Average = %.2f\n", average(arr, n));
                break;
            case 4:
                printf("Minimum = %d\n", min(arr, n));
                break;
            case 5:
                printf("Maximum = %d\n", max(arr, n));
                break;
            case 6:
                display(arr, n);
                break;
            case 7:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 7);

    return 0;
}

// Menu function
void menu() {
    printf("\n--- ARRAY OPERATIONS MENU ---\n");
    printf("1. Input Array\n");
    printf("2. Sum\n");
    printf("3. Average\n");
    printf("4. Minimum\n");
    printf("5. Maximum\n");
    printf("6. Display\n");
    printf("7. Exit\n");
}

// Input function
void input(int arr[], int *n) {
    printf("Enter number of elements: ");
    scanf("%d", n);

    printf("Enter elements:\n");
    for(int i = 0; i < *n; i++) {
        scanf("%d", &arr[i]);
    }
}

// Sum function
int sum(int arr[], int n) {
    int s = 0;
    for(int i = 0; i < n; i++) {
        s += arr[i];
    }
    return s;
}

// Average function
float average(int arr[], int n) {
    if(n == 0) return 0;
    return (float)sum(arr, n) / n;
}

// Min function
int min(int arr[], int n) {
    int m = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] < m) {
            m = arr[i];
        }
    }
    return m;
}

// Max function
int max(int arr[], int n) {
    int m = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > m) {
            m = arr[i];
        }
    }
    return m;
}

// Display function
void display(int arr[], int n) {
    printf("Array elements: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
