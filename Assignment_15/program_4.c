//Write a program which accept number from user and return mutiplication of all digits.
// Input : 2395
// Output :270

// Input : 1018
// Output :0

// Input : 9443
// Output :432

// Input : 922432
// Output :864

#include<stdio.h>

int MultDigits(int iNo)
{
    int iCount = 0;
    int iDigit = 0;
    int iAns = 0;
    iAns =1;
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
        iAns = iAns * iDigit;
        iCount++;
       
        iNo = iNo / 10;
    }
    
    return iAns;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = MultDigits(iValue);
    printf("%d\n",iRet);

    return 0;
}