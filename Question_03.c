/*Write a C program that takes a single character from the user and 
checks whether it is a vowel or a consonant using if–else.
*/
#include<stdio.h>
int main(){
    char A;
    printf("Enter The character ");
    scanf(" %c", &A);

    if (A == 'a'|| A== 'e' || A=='i'|| A== 'o'||A =='u')
    {
        printf("Character is vowel");
    }
    else {
        printf("Character is consonant");
    }
    
}