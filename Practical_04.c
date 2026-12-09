#include<stdio.h>
void main()
{
    char name[25];
    int age;
    float n1,n2,n3;
    scanf("%s %d %f %f %f",name,&age,&n1,&n2,&n3);
    printf("Name: %s\n",name);
    printf("Age: %d\n",age);
    printf("Marks: %.1f %.1f %.1f",n1,n2,n3);
}
