#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the two values\n");
    scanf("%d %d",&a,&b);
    swap(&a,&b);
    printf("values of a =%d b=%d\n",&a,&b);
    printf("Hello World\n");
    return 0;

}