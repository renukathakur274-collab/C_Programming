//Write a program which accept one number from user and print even factor that number
// Input:36
// Output:2 6 12 18
#include<stdio.h>

void DisplayFactors(int iNo)
{
    int iCount=0;
    if(iNo < 0){
        iNo= -iNo;
    }

    for(iCount=1; iCount<=(iNo/2); iCount++)
    {   
        if(((iNo % iCount) == 0) && ((iCount % 2) == 0))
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