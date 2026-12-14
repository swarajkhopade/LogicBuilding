#include <stdio.h>
#include <stdbool.h>

bool CheckEven(int iNo)
{
    bool bResult = false;
    if ((iNo % 2) == 0)
    {
        bResult = true;
    }
    else
    {
        bResult = false;
    }
    return bResult;
}

int main()
{
    int iValue = 0;
    bool bRet = false;
    printf("Enter a Number to check whether number is even or odd: ");
    scanf("%d", &iValue);

    bRet = CheckEven(iValue);

    if (bRet == true)
    {
        printf("%d is Even", iValue);
    }
    else
    {
        printf("%d is Odd", iValue);
    }

    return 0;
}