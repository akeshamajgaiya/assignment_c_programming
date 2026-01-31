#include<stdio.h>
int main(){
    int integer;//declared a variable
    printf("enter a number:");
    scanf("%d",&integer);

     int remainder;
     remainder=integer%2;//calculating remainder
     printf("the remainder is:%d\n",remainder);

     int subtract;
     subtract=integer-5;//calculating subtraction
     printf("the value is  %d",subtract);
return 0;

}