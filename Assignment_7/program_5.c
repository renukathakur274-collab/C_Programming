// Write a program which accept N and print first 5 multiples of N.
// Input :4
// Output :4 8 12 16 20

#include <stdio.h>

void MutipleDisplay(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    for(iCount=1;iCount <= 5;iCount++)
    {
        
            printf("%d\t",(iCount * iNo));
        
    }
}

int main()
{
    int iValue = 0;
    

    printf("Please enter number:\n");
    scanf("%d",&iValue);

    MutipleDisplay(iValue);

    return 0;
}