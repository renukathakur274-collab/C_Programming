//count total factors of number

#include<stdio.h>

int CountFactor(int iNo)
{
    int iCount=0, iAns=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount<=iNo; iCount++)
    {   
        if((iNo % iCount) == 0)
        {
            iAns++;
        }
                   
    }  
    return iAns;
}

int main()

{
    int iValue=0 ;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("%d\n",CountFactor(iValue));

    return 0;
}