//Find sum of first N natural numbers

#include <stdio.h>

int SumNaturalNumbers(int iNo)
{
    int iAns = 0;
    int iCount=0;
    for (iCount = 1; iCount <= iNo; iCount++)
    {
        iAns += iCount;
    }
    return iAns;
}

int main()
{
    int iValue=0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    printf("%d\n", SumNaturalNumbers(iValue));

    return 0;
}