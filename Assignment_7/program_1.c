// Write a program which accept number from user and print that number of $ & * on screen.

// Input : 5
// Output : $ * $ * $ * $ * $ *

// Input : 3
// Output : $ * $ * $ * 

// Input : -3
// Output : $ * $ * $ * 

#include<stdio.h>

void Pattern(int iNo)
{
    int iCount=0;
    if(iNo<0){
        iNo = -iNo;
    }
    for(iCount=1;iCount<=iNo;iCount++)
    {
        printf("$\t*\t");
    }
}

int main()
{
   int iValue = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;
}
// Time Complexity  :   O(1)
