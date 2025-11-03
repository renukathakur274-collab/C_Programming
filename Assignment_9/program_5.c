//  Write a program which returns difference between Even factorial and odd factorial of given number.
// Input : 5
// Output : -7 (8-15)

// Input : -5
// Output :-7 (8-15)

// Input : 10
// Output :2895 (3840-945)

#include <stdio.h>

int FactorialDiff(int iNo)
{
    int iCount=0,iAns=0,iOddNum=0,iEvenNum=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    iAns=1;
    iOddNum=1;
    iEvenNum=1;
    for(iCount=1;iCount<=iNo;iCount++)
    {   
        if((iCount % 2) != 0)
        {
             iOddNum=iOddNum*iCount;
        }
         if((iCount % 2) == 0)
        {
             iEvenNum=iEvenNum*iCount;
        }
    }
    iAns = iEvenNum - iOddNum;
    return iAns;
}

int main()
{
    int iValue = 0,iRet=0;
    
    printf("Please enter number:\n");
    scanf("%d",&iValue);

    iRet= FactorialDiff(iValue);
    printf("Factorial difference is %d",iRet);

    return 0;
}