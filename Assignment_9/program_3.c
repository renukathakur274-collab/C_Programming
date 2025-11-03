//  Write a program to find even factorial of given number.
// Input : 5
// Output :8 (4*2)

// Input : -5
// Output :8 (4*2)

// Input : 10
// Output :3840 (10*8*4*2)

#include <stdio.h>

int EvenFactorial(int iNo)
{
    int iCount=0,iAns=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    iAns=1;
    for(iCount=1;iCount<=iNo;iCount++)
    {   
        if((iCount % 2) == 0)
        {
             iAns=iAns*iCount;
        }
    }
    return iAns;
}

int main()
{
    int iValue = 0,iRet=0;
    
    printf("Please enter number:\n");
    scanf("%d",&iValue);

    iRet= EvenFactorial(iValue);
    printf("Even Factorial of number is %d",iRet);

    return 0;
}