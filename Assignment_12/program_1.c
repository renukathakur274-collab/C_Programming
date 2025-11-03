// print all factors of number

#include<stdio.h>

void PrintFactors(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount<=iNo; iCount++)
    {   
        if((iNo % iCount) == 0)
        {
            printf("%d\t",iCount);
        }
                   
    }
}

int main()
{
    int iValue=0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    PrintFactors(iValue);

    return 0;
}