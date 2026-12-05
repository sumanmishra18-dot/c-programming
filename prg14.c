#include<stdio.h>
//function to calculate fibonaaci number using recursion
int fibonaaci(int n)
{
if (n == 0)
    return 0;
else if (n == 1)
    return 1;
else
    return (fibonaaci(n-1) + fibonaaci(n-2)); //recursive case
}

int main()
{
    int n,i;

    //input the number of terms
    printf("enter the number of terms:");
    scanf("%d",&n);

    printf("fibonacci series:");
    for(i=1; i<n; i++){
        printf("%d",fibonaaci(i));
    }

    return 0;

}