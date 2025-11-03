// Write a program which accept range from user and return addition of all numbers in between that range. (Range should contains positive numbers only)
// Input : 23 35
// Output :377

// Input : 10 18
// Output : 126

// Input : -10 2
// Output : Invalid Range

// Input : 90 18
// Output : Invalid Range

#include <stdio.h>

int RangeDisplaySum(int iStart , int iEnd)
{
    int iAns=0;
    int iCount=0;
    int iFail=0;

    if(iStart > 0 && iEnd > 0 && iStart < iEnd)
    {

        iCount=iStart;
        for(iCount; iCount<= iEnd ; iCount++)
        {
        iAns=iAns + iCount;
        }
        return iAns;
    }
    else{
       return iFail; 
    }

}

int main()

{
    int iValue1 = 0, iValue2 = 0,iRet=0;

    printf("Enter starting point:\n");
    scanf("%d",&iValue1);

    printf("Enter ending point: \n");
    scanf("%d",&iValue2);

    iRet = RangeDisplaySum(iValue1, iValue2);

    if(iRet == 0){
        printf("Invalid Range");
    }else{
        printf("Addition is %d", iRet);
    }

    return 0;
}