#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Checkeven(int ino)
{
if((ino % 2) ==0)
    {
        printf("it is even number\n");
    }
    else
    {
        printf("it is odd number\n");
    }
}
int main()
{
    int ivalue=0;
    bool bRet = false;

    printf("enter number :\n");
    scanf("%d",&ivalue);

    bRet=Checkeven(ivalue);

    if(bRet==true)
    {
        printf("it is even\n");
    }
    else
    {
        printf("it is odd\n");
    }

    return EXIT_SUCCESS;
}