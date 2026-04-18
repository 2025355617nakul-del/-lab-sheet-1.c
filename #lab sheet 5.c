#lab sheet 5
#1
#include <stdio.h>

typedef struct {
    int real, imag;
} Complex;

Complex input() {
    Complex c;
    scanf("%d %d", &c.real, &c.imag);
    return c;
}

Complex add(Complex a, Complex b) {
    Complex c;
    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;
    return c;
}

Complex sub(Complex a, Complex b) {
    Complex c;
    c.real = a.real - b.real;
    c.imag = a.imag - b.imag;
    return c;
}

Complex mul(Complex a, Complex b) {
    Complex c;
    c.real = a.real*b.real - a.imag*b.imag;
    c.imag = a.real*b.imag + a.imag*b.real;
    return c;
}

void display(Complex c) {
    printf("%d + %di\n", c.real, c.imag);
}

int main() {
    Complex n1, n2, n3;

    printf("Enter complex number 1 (real imag): ");
    n1 = input();

    printf("Enter complex number 2 (real imag): ");
    n2 = input();

    n3 = add(n1, n2);
    printf("Addition: "); display(n3);

    n3 = sub(n1, n2);
    printf("Subtraction: "); display(n3);

    n3 = mul(n1, n2);
    printf("Multiplication: "); display(n3);

    return 0;
}
#2
#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    char mobile[15];
    float cgpa;
    char course[20];
    int year;
};

void input(struct Student s[]) {
    for(int i = 0; i < 3; i++) {
        printf("\nEnter details of student %d:\n", i+1);
        scanf("%s %d %s %f %s %d",
              s[i].name, &s[i].roll, s[i].mobile,
              &s[i].cgpa, s[i].course, &s[i].year);
    }
}

void display(struct Student s) {
    printf("\nName: %s\nRoll: %d\nMobile: %s\nCGPA: %.2f\nCourse: %s\nYear: %d\n",
           s.name, s.roll, s.mobile, s.cgpa, s.course, s.year);
}

void topper(struct Student s[]) {
    int top = 0;
    for(int i = 1; i < 3; i++) {
        if(s[i].cgpa > s[top].cgpa)
            top = i;
    }
    printf("\nTopper Details:\n");
    display(s[top]);
}

int main() {
    struct Student s[3];

    input(s);
    topper(s);

    return 0;
}
#3
#include <stdio.h>

struct Date {
    int d, m, y;
};

int main() {
    struct Date dob;
    int age;

    printf("Enter DOB (dd mm yyyy): ");
    scanf("%d %d %d", &dob.d, &dob.m, &dob.y);

    age = 2026 - dob.y;

    printf("Age = %d years\n", age);

    return 0;
}
#4
#include <stdio.h>

union Data {
    int i;
    float f;
    char str[20];
};

int main() {
    union Data d;

    d.i = 10;
    printf("Integer: %d\n", d.i);

    d.f = 5.5;
    printf("Float: %.2f\n", d.f);

    return 0;
}