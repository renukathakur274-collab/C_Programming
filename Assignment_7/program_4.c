//Write a program which accepts N from user and print all odd numbers up to N.
// Input : 18
// Output : 1 3 5 7 11 13 15 17

#include <stdio.h>

void OddDisplay(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    for(iCount=1;iCount< iNo;iCount++)
    {
        if((iCount % 2) != 0)
        {
            printf("%d\t",iCount);
        }
        
    }
}

int main()
{
    int iValue = 0;
    

    printf("Please enter number:\n");
    scanf("%d",&iValue);

    OddDisplay(iValue);

    return 0;
}