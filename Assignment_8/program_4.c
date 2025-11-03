// Write a program which accept number from user and display its table.
// Input : 2
// Output : 2 4 6 8 10 12 14 16 18 20

// Input : 5
// Output :5 10 15 20 25 30 35 40 45 50

// Input : -5
// Output :5 10 15 20 25 30 35 40 45 50

#include <stdio.h>

void Table(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo=-iNo;
    }
    for(iCount=1;iCount <= 10;iCount++)
    {
        
            printf("%d\t",(iCount * iNo));
        
    }
}

int main()
{
    int iValue = 0;
    
    printf("Please enter number:\n");
    scanf("%d",&iValue);

    Table(iValue);

    return 0;
}