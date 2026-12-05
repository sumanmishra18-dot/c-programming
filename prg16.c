#include<stdio.h>
//function to swap two numbers(call by reference)
void swap(int*a,int*b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int x,y;

    //Input two numbers
    printf("enter two number:\n");
    scanf("%d%d",&x,&y);

    printf("Before swap:x=%d,y=%d\n",x,y);

    //call the swap function and pass address of x and y
    swap(&x,&y);

    //Display the value after the swap function call
    printf("After swap function call:x=%d,y=%d\n",x,y);
    
return 0;
}
