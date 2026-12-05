//Linear search
#include<stdio.h>

int main(){
    int n,i,search,found=0;

    //input the size of the array
    printf("enter the number of elements in the array:");
    scanf("%d",&n);

    int arr[n];

    //input elements of the array
    printf("enter %d elements:\n",n);
    for(i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    //input the number to be searched
    printf("Enter the number to search:");
    scanf("%d",&search);

    //perform linear search
    for(i=0; i<n; i++){
        if(arr[i]==search){
            printf("number %d found at position %d.\n",search,i+1);
            found =1;
            break;//exit the loop if the number is found
        }
    }
    //if the number is not found
    if (!found){
        printf("number %d is not present in the array.\n",search);
    }
    return 0;
}