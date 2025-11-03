//Find sum of first N natural numbers

#include <stdio.h>

int SumEvenNumbers(int iNo)
{
    int iAns = 0;
    int iCount=0;
    for (iCount = 1; iCount <= iNo; iCount++)
    {
        if((iCount % 2) == 0)
        {
            iAns += iCount;
        }       
    }
    return iAns;
}

int main()
{
    int iValue=0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    printf("%d\n", SumEvenNumbers(iValue));

    return 0;
}