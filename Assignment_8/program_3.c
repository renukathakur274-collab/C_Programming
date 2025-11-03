//  Write a program to find factorial of given number.
// Input : 5
// Output :120 (5*4*3*2*1)

// Input : -5
// Output :120 (5*4*3*2*1)

// Input : 4
// Output :24 (4*3*2*1)

#include <stdio.h>

int Factorial(int iNo)
{
    int iCount=0,iAns=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    iAns=1;
    for(iCount=1;iCount<=iNo;iCount++)
    {
        iAns=iAns*iCount;
    }
    return iAns;
}

int main()
{
    int iValue = 0,iRet=0;
    
    printf("Please enter number:\n");
    scanf("%d",&iValue);

    iRet= Factorial(iValue);
    printf("Factorial of number is %d",iRet);

    return 0;
}