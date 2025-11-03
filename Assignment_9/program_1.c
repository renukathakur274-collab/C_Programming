// Write a program which accept number from user and print that number of $ & * on screen.

// Input : 5
// Output : * * * * * # # # # #

// Input : 6
// Output :* * * * * * # # # # # # 

// Input : -5
// Output : * * * * * # # # # #

#include<stdio.h>

void Display(int iNo)
{
    int iCount=0;
    if(iNo<0){
        iNo = -iNo;
    }
    for(iCount=1;iCount<=iNo;iCount++)
    {
        printf("*\t");
    }
    for(iCount=1;iCount<=iNo;iCount++)
    {
        printf("#\t");
    }
}

int main()
{
   int iValue = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}