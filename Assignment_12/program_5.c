// check if number is divisible by 5

#include <stdio.h>

#include <stdio.h>
#include <stdbool.h>

bool IsDivisibleByFive(int iNo)
{
    if ((iNo % 5) == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main(void)
{
    int iValue=0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    printf("%s\n", IsDivisibleByFive(iValue) ? "Yes" : "No");

    return 0;
}