// sum of all factors

#include <stdio.h>

int SumOfFactors(int iNo)
{
    int iCount=0, iAns=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount<=iNo; iCount++)
    {   
        if((iNo % iCount) == 0)
        {
            iAns=iAns+iCount;
        }
                   
    }  
    return iAns;
}

int main()

{
    int iValue=0 ;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("%d\n",SumOfFactors(iValue));

    return 0;
}