/*Write a C program that takes three numbers from the user and
 prints the largest number.*/
 #include<stdio.h>

 int main(){
    int a,b,c ;
        printf("Enter First number");
    scanf("%d", &a);
    
        printf("Enter Second number");
    scanf("%d", &b);
    
        printf("Enter third number");
    scanf("%d", &c);

    if (a>b && a>c)
    {
        printf("A has greater Value");
    }
    else if (b>a && b>c)
    {
        printf("B has greater value");

    }
    else{
        printf("C has greater value ");
    }
    return 0 ;

 }
