/*Write a C program that takes a number from the user and
 checks whether it is even or odd using if–else.*/
 #include<stdio.h>

 int main(){
    int Number;
    printf("Enter Number \n");
    scanf("%d",&Number);
    
    if ( Number%2 == 0 )
    {
        printf("Given Number is Even \n");
    }
    else{
        printf("Given Number is odd");
    }
    return 0 ;
    
 }