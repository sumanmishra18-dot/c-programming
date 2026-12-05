//pointer by sums
#include<stdio.h>
int main(){
    int num1,num2,sum;
    int *ptr1,*ptr2;

    //input two intergers
    printf("Enter first integer:");
    scanf("%d",&num1);

    printf("Enter second integer:");
    scanf("%d",&num2);

    //point to integers
    ptr1=&num1;
    ptr2=&num2;

    //add the values pointed to by ptr1 and ptr2
    sum=*ptr1+*ptr2;

    //output the result
    printf("sum of %d and %d is:%d\n",*ptr1,*ptr2,sum);

    return 0;
}