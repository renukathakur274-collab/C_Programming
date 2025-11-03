//// Print all odd numbers upto N

#include <stdio.h>

void PrintOddNumbers(int iNo)
{
    int  iCount=0;
    for(iCount=1;iCount<=iNo;iCount++)
    {
        if((iCount % 2) != 0)
        {
            printf("%d\t",iCount);
        }
    }
}

int main()
{
    int iLimit=0;

    printf("Enter number : \n");
    scanf("%d", &iLimit);

    PrintOddNumbers(iLimit);

    return 0;
}