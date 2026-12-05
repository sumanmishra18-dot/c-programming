//palindrome string
#include<stdio.h>
#include<string.h>
#include<ctype.h>//for tolower function
int main(){
    char str[100],reversed[100];
    int length,i,j;
    int ispalindrome=1;//assume the string is a palindrome

    //input the string
    printf("Enter a String:");
    fgets(str,sizeof(str),stdin);

    //remove newline character if present
    str[strcspn(str,"\n")] ='\0';

    length=strlen(str);

    //convert string to lowercase for case-insenstitive comparison
    for(i=0;i<length;i++){
        str[i]=tolower(str[i]);
    }

    //create a reversed version of the string
    for(i=0,j=length-1;i<length;i++,j--){
        reversed[i]=str[j];
    }

    reversed[length] = '\0';//null-terimnate the reversed string

    //check if the original and reversed strings are the same
    if(strcmp(str,reversed) == 0){
        printf("the string is a palindrome.\n");
    }else{
        printf("the string is not a palindrome.\n");
    }

    return 0;
}