#include<stdio.h>
int var=100;
void main()
{
    const float PI=3.14;
    int a=10;
    float b=5.5;
    char c='V';
    printf("integer: %d\n",a);
    printf("float : %.1f\n",b);
    printf("Character: %c\n",c);
    printf("Constant PI: %.2f\n",PI);
    printf("Global Variable: %d\n",var);

}
