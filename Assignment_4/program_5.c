//Write a program which accept number from user and return difference between summation of all its factors and non factors.
// Input:12     
// Output:-34  (16 - 50)

// Input:10    
//  Output:-29 (8 - 37)

#include<stdio.h>

int FactDiff(int iNo)
{
    int iCount=0;
    int iSumFactor=0;
    int iSumNonFactor=0;
    int iAns=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount < iNo; iCount++)
    {   
        if((iNo % iCount) == 0)
        {
           iSumFactor=iSumFactor +  iCount;
        }
        if((iNo % iCount) != 0)
        {
            iSumNonFactor=iSumNonFactor +  iCount;
        }     
    }  
    iAns =  iSumFactor - iSumNonFactor;
    return iAns;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    iRet = FactDiff(iValue);

    printf("%d",iRet);

    return 0;

}