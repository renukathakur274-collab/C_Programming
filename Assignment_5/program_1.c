// Check Even or Odd

#include <stdio.h>

void CheckEvenOdd(int iNo)
{
    int iRem = 0;
    iRem = iNo % 2;
    if(iRem == 0)
    {
        printf("It is Even number\n");
    }
    else
    {
        printf("It is Odd number\n");
    }
}

int main()
{
    int iNum=0;

    printf("Enter number: \n");
    scanf("%d", &iNum);

    CheckEvenOdd(iNum);

    return 0;

}