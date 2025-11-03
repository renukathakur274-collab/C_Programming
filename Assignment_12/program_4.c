//Sum of even factors (exclude the number itself)

#include <stdio.h>

int SumOfEvenFactors(int iNo)
{
    int iCount=0, iAns=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount<=(iNo/2); iCount++)
    {   
        if((iNo % iCount) == 0 && (iCount % 2) == 0)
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

    printf("%d\n",SumOfEvenFactors(iValue));

    return 0;
}