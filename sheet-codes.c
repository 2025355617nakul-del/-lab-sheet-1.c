#1
#include <stdio.h>

// Function to calculate factorial
long long factorial(int num)
{
    long long fact = 1;
    int i;
    for (i = 1; i <= num; i++)
    {
        fact = fact * i;
    }
    return fact;
}

// Function for Permutation
long long perm(int n, int r)
{
    return factorial(n) / factorial(n - r);
}

// Function for Combination
long long comb(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main()
{
    int n, r, choice;
    long long result;

    printf("Enter value of n: ");
    scanf("%d", &n);

    printf("Enter value of r: ");
    scanf("%d", &r);

    if (r > n || n < 0 || r < 0)
    {
        printf("Invalid input\n");
        return 0;
    }

    printf("1. Permutation (nPr)\n");
    printf("2. Combination (nCr)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        result = perm(n, r);
        printf("Permutation = %lld\n", result);
    }
    else if (choice == 2)
    {
        result = comb(n, r);
        printf("Combination = %lld\n", result);
    }
    else
    {
        printf("Invalid choice\n");
    }

    return 0;
}
#2
   #include <stdio.h>

// Function using call by reference
void increase(int *num)
{
    (*num)++; // Increase value by 1
}

int main()
{
    int value;

    printf("Enter a number: ");
    scanf("%d", &value);

    printf("Before function call: %d\n", value);

    increase(&value); // Passing address (reference)

    printf("After function call: %d\n", value);

    return 0;
}
#3
#include<stdio.h>
long long fact(int n) {
    int fact = 1;
    for(int i=0; i<=n; i++) {
        fact *= i;
    }
    return fact;
}

long long pem(int n, int r) {
    return fact(n)/fact(n-r);
}

long long comb(int n,int r) {
    return fact(n)/fact(r)*fact(n-r);
}

int main() {
    int n,r,choice;
    printf("Enter n & r :");
    scanf("%d%d",&n,&r);

    if(n < r || n < 0 || r < 0) {
        printf("Invalid Input");
    }
    printf("Enter your choice : \n");
    printf("1. Permutation");
    printf("2. Combination");
    scanf("%d",&choice);

    switch(choice) {
        case 1 : if(choice == 1);
        printf("(nPr) =  %lld\n",pem(n,r));
        case 2 : if(choice == 2);
        printf("(nCr) = %lld\n",comb(n,r));
        default:
        printf("Invalid Choice ! \n");
    }
    return 0;
}
#4
#include <stdio.h>

void increase(int *x) {
    *x = *x + 1;   
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Before function call, value = %d\n", num);

    increase(&num);   

    printf("After function call, value = %d\n", num);

    return 0;
}

#include<stdio.h>

void swap_no(int *a, int *b) {
    int z;
    z = *a;
    *a = *b;
    *b = z;
}

int main() {
    int d,e;
    printf("Enter 2 numbers : ");
    scanf("%d%d",&d,&e);
    printf("Before swap d is %d & e is %d \n",d,e);
    swap_no(&d,&e);
    printf("After swap d is %d & e is %d ",d,e);
    return 0;
}

#include <stdio.h>


void inputArray(int arr[], int n)
{
    int i;
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
}

int findSum(int arr[], int n)
{
    int i, sum = 0;
    for (i = 0; i < n; i++)
        sum += arr[i];
    return sum;
}

int findMin(int arr[], int n)
{
    int i, min = arr[0];
    for (i = 1; i < n; i++)
        if (arr[i] < min)
            min = arr[i];
    return min;
}

int findMax(int arr[], int n)
{
    int i, max = arr[0];
    for (i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

int findAvg(int arr[], int n)
{
    int sum = findSum(arr, n);
    return sum / n;
}

int menu()
{
    int choice;
    printf("MENU \n");
    printf("1. Sum \n");
    printf("2. Minimum \n");
    printf("3. Maximum \n" );
    printf("4. Average \n");
    printf("5. Exit \n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    return choice;
}

int main()
{
    int arr[100], n, choice, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    inputArray(arr, n);   

    do
    {
        choice = menu();

        switch (choice)
        {
            case 1:
                result = findSum(arr, n);
                printf("Sum = %d", result);
                break;

            case 2:
                result = findMin(arr, n);
                printf("Minimum = %d", result);
                break;

            case 3:
                result = findMax(arr, n);
                printf("Maximum = %d", result);
                break;

            case 4:
                result = findAvg(arr, n);
                printf("Average = %d", result);
                break;

            case 5:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice! Try again.");
        }

    } while (choice != 5);

    return 0;
}

