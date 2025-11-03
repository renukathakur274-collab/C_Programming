//Write a program which accept number from user and check whether it contains 0 in it or not.
// Input : 2395
// Output :There is no zero

// Input : 1018
// Output :It contains zero

// Input : -1018
// Output :It contains zero

// Input : 9000
// Output :It contains zero

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkZero(int iNo)
{
    if (iNo == 0)
    {
        return TRUE;
    }
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo > 0)
    {
        if (iNo % 10 == 0) 
        {
            return TRUE;
        }
        iNo /= 10;
    }
     return FALSE; 

}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    bRet = ChkZero(iValue);

    if(bRet == TRUE)
    {
         printf("It Contains Zero");
    }
    else{
        printf("There is no Zero");
    }
    return 0;
}