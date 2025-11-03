// Print all numbers from 1 to N

#include <stdio.h>

void PrintNumbers(int iNo)
{
    int  iCount=0;
    for(iCount=1;iCount<=iNo;iCount++)
    {
        printf("%d\t",iCount);
    }
}

int main()
{
    int iLimit=0;

    printf("Enter number : \n");
    scanf("%d", &iLimit);

    PrintNumbers(iLimit);

    return 0;
}