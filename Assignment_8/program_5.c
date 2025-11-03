//  Write a program which accept number from user and display its table in reverse order.
// Input : 2
// Output : 20 18 16 14 12 10 8 6 4 2

// Input : 5
// Output :50 45 40 35 30 25 20 15 10 5

// Input : -5
// Output :50 45 40 35 30 25 20 15 10 5

#include <stdio.h>

void TableRev(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    for(iCount=10;iCount >= 1;iCount--)
    {
        
            printf("%d\t",(iCount * iNo));
        
    }
}

int main()
{
    int iValue = 0;
    
    printf("Please enter number:\n");
    scanf("%d",&iValue);

    TableRev(iValue);

    return 0;
}