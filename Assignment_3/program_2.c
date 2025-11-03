//Write a program which accept one number from user and print factors that number
// Input:24
// Output:1 2 4 6 8 12
#include<stdio.h>

void DisplayFactors(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount<=(iNo/2); iCount++)
    {   
        if((iNo % iCount) == 0)
        {
            printf("%d\n",iCount);
        }
                   
    }
}

int main()
 {
    int iValue=0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    DisplayFactors(iValue);

    return 0;
 }