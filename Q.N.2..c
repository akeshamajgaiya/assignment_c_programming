#include<stdio.h>
int main(){
    int num;
// declared a variable
    printf("Enter a number");
    scanf("%d",&num);

    if (num>0) //using if statement for checking the number is positive or not
    {
        printf("the number is positive");
    }
    else if (num<0)// using else if for checking the number is negative or not
    {
        printf("the number is negative");
    }
    else//if the number is neither positive nor negative the number is automatically zero
    {
        printf("the number is zero");
    }
    return 0;
}
