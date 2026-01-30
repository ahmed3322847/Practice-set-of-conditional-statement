/*
Write a C program that takes:

Two numbers

An operator (+, −, *, /)

and performs the required operation using a switch statement.*/

#include <stdio.h>

int main()
{
    int a;
    printf("Enter First Number ");
    scanf("%d", &a);
    int b;
    printf("Enter Second Number ");
    scanf("%d", &b);
    char c;
    printf("Enter the operator ");
    scanf(" %c", &c);

    switch (c)
    {
    case '+':
        printf("Sum = %d", a + b);
        break;
    case '-':
        printf("subtraction = %d", a - b);
        break;
    case '*':
        printf("Multiplication = %d", a * b);
        break;
    case '/':
        printf("Division = %d", a / b);
        break;

    default:
        printf("Wrong Input");
        break;
    };
    return 0;
}