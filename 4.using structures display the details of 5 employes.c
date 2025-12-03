#include <stdio.h>
struct Employee
{
    int id;
    char name[20];
    float salary;
};
int main(){
    struct Employee e1 = {101,"priya",20000};
    printf("ID:%d\n",e1.id);
    printf("Name:%s\n",e1.name);
    printf("salary:%.2f\n",e1.salary);
     struct Employee e2 = {102,"praneeth",30000};
    printf("ID:%d\n",e2.id);
    printf("Name:%s\n",e2.name);
    printf("salary:%.2f\n",e2.salary);
     struct Employee e3 = {103,"sheela",40000};
    printf("ID:%d\n",e3.id);
    printf("Name:%s\n",e3.name);
    printf("salary:%.2f\n",e3.salary);
     struct Employee e4 = {104,"tej",50000};
    printf("ID:%d\n",e4.id);
    printf("Name:%s\n",e4.name);
    printf("salary:%.2f\n",e4.salary);
     struct Employee e5 = {105,"Priya",60000};
    printf("ID:%d\n",e5.id);
    printf("Name:%s\n",e5.name);
    printf("salary:%.2f\n",e5.salary);
    float sum = e1.salary + e2.salary + e3.salary + e4.salary + e5.salary;
    float average = sum / 5;
    printf("Sum of 5 salaries: %.2f\n", sum);
    printf("Average of 5 salaries: %.2f\n", average);
    return 0;

}
