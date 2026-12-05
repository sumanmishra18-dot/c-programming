//cricketer details
#include<stdio.h>

//define a structure to store cricketer details
struct cricketer{
    char name[100];
    int runs;
    int wickets;
};

int main(){
    int n,i;

    //gets cricketer name
    printf("enter the numbers of cricketer:");
    scanf("%d",&n);

    //declare an array of structures to stores the data of 'n' cricketer
    struct cricketer cricketers[n];

    //loop to input cricketer details
    for(i=0;i<n;i++){
        printf("\nenter details of cricketer%d:\n",i+1);

        //input cricketers name
        printf("enter name:");
        scanf("%s",&cricketers[i].name);
        
        //input cricketers runs
        printf("enter runs:");
        scanf("%d",&cricketers[i].runs);

        //input cricketers wickets
        printf("enter wickets:");
        scanf("%d",&cricketers[i].wickets);
    }
    //display cricketer details
    printf("\ncricketer information:\n");
    for(i=0;i<n;i++){
        printf("\ncricketer%d:\n",i+1);
        printf("name:%s\n",cricketers[i].name);
        printf("runs:%d\n",cricketers[i].runs);
        printf("wickets:%d\n",cricketers[i].wickets);
    }
    return 0;
}