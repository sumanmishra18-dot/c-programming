//factorial series
#include<stdio.h>

//function to calculate factorial using recursion

int factorial(int n){

    if(n==0)
       return 1;  // base case:factorial of 0 is 1
    else
       return n*factorial(n-1);   //recrsive case
}
int main(){
    int num;

    //Input a number
    printf("enter a number:");
    scanf("%d",&num);

    //calculate and display the factorial
    printf("factorial of %d is %d\n",num,factorial(num));

    return 0;
}