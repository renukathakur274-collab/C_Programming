//Write a program which accept number from user and count frequency of such digit which are less than 6 in it.
// Input : 2395
// Output :3

// Input : 1018
// Output :3

// Input : 9443
// Output :3

// Input : 96672
// Output :1

#include<stdio.h>

int Count(int iNo)
{
    int iCount = 0;
    int iDigit = 0;
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    if (iNo == 0) {
        return 0;
    }
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit < 6)
        {
            iCount++;
        }
        iNo = iNo / 10;
    }
    
    return iCount;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Count(iValue);
    printf("%d\n",iRet);

    return 0;
}