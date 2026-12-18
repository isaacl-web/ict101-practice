#include <stdio.h>
int main(void)
{
    int marks;
    printf("ENTER YOUR MARKS: ");
    scanf("%d", &marks);

    if(marks >=90 && marks <=100)
    {
        printf("GRADE A+\n");
    }
    else if(marks >=80 && marks <=89)
    {
        printf("GRADE A-\n");
    }
    else if(marks >=75 && marks <=79)
    {
        printf("GRADE B+\n");
    }
    else if(marks >=70 && marks <=74)
    {
        printf("GRADE B-\n");
    }
    else if(marks >=65 && marks <=69)
    {
        printf("GRADE C+\n");
    }
    else if(marks >=60 && marks <=64)
    {
        printf("GRADE C-\n");
    }
    else if(marks >=55 && marks <=59)
    {
        printf("GRADE D+\n");
    }
    else if(marks >=50 && marks <=54)
    {
        printf("GRADE D-\n");
    }
    else if(marks >=0 && marks <=49)
    {
        printf("GRADE F\n");
    }
    else
    {
        printf("Invalid input!!!\nMarks have to be between 0 and 100.");
    }
    return 0;
}