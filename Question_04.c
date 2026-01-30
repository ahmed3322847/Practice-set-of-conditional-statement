/*
Write a C program that takes a student’s marks (0–100) and
 displays Grade A, B, C, D, or Fail using if–else.*/
 #include<stdio.h>
 int main(){
    int marks;
    printf("Enter your marks");
    scanf("%d", &marks);

    if (marks >=90 && marks <=100)
    {
        printf("Congratulation You obtained A Grade");
    }
    else if(marks >=80 && marks <= 89)
    { 
        printf("Congratulation you obtained B grade");
    }
    else if(marks >=70 && marks <=79)
    {
        printf("Congratulation you obtained C Grades ");
    }
    else if (marks>=60 && marks<= 69)
    {
        printf("You obtained D grade");
    }
     else if (marks>=50 && marks<= 59)
    {
        printf("You obtained E grade");
    }
    else{
        printf("You are fail");
}
    return 0;
}