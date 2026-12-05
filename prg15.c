#include<stdio.h>
//function to swap two numbers (call by value)
void swap(int a,int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("inside swap function : a =%d, b =%d\n", a,b);
}
int main(){
    int x,y;

    //Input two numbers
    printf("enter two number:\n");
    scanf("%d%d",&x,&y);

    printf("before swap: x=%d, y=%d\n",x,y);

    //call the swap function
    swap(x,y);

    //Display the values after the swap function call
    printf("After swap function: x=%d,y=%d\n",x,y);

    return 0;
}