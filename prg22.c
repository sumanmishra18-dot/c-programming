//employees details
#include<stdio.h>
//define a structure to store the Date
struct date{
    int day;
    int month;
    int year;
}; 
//define a structure to store employees details
struct Employee{
    char name[100];
    int age;
    float salary;
    struct date joiningdate;
};

int main(){
    int n,i;

    //gets the number employess name
    printf("enter the numbers of employees:");
    scanf("%d",&n);

    //declare an array of structures to stores the data of 'n' employees
    struct Employee employees[n];

    //loop to input employee details
    for(i=0;i<n;i++){
        printf("\nenter details of employee%d:\n",i+1);

        //input employees name
        printf("enter name:");
        scanf("%s",&employees[i].name);
        
        //input employees age
        printf("enter age:");
        scanf("%d",&employees[i].age);

        //input employees salary
        printf("enter salary:");
        scanf("%f",&employees[i].salary);

        //input date of joining
        printf("enter joining date(DD MM YYYY):");
        scanf("%d%d%d",&employees[i].joiningdate.day,&employees[i].joiningdate.month,&employees[i].joiningdate.year);
    }
    //display employees details
    printf("\nemployee information:\n");
    for(i=0;i<n;i++){
        printf("\nemployee%d:\n",i+1);
        printf("name:%s\n",employees[i].name);
        printf("age:%d\n",employees[i].age);
        printf("salary:%.2f\n",employees[i].salary);
        printf("date of joining :%02d-%02d-%d\n",employees[i].joiningdate.day,employees[i].joiningdate.month,employees[i].joiningdate.year);
    }
    return 0;
}