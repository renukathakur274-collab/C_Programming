// Find Maximum of Two Numbers

#include <stdio.h>

int FindMax(int iNo1, int iNo2)
{
    int iAns=0;
    if(iNo1 < iNo2){
        iAns = iNo2;
        return iAns;
    }
    else{
         iAns = iNo1;
        return iAns;
    }
    
}

int main()
{
    int iNum1, iNum2, iResult;
    printf("Enter first numbers:\n");
    scanf("%d", &iNum1);

     printf("Enter second numbers:\n");
    scanf("%d", &iNum2);

    iResult = FindMax(iNum1, iNum2);
    printf("Maximum is: %d\n", iResult);

    return 0;
}