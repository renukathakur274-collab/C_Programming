// Find Largest Among Three Numbers

#include <stdio.h>

int FindLargest(int iNo1, int iNo2, int iNo3)
{
    int iAns;
    if(iNo1 > iNo2 && iNo1 > iNo3){
        iAns=iNo1;
    }else if(iNo2 > iNo1 && iNo2 > iNo3){
         iAns=iNo2;
    }else{
         iAns=iNo3;
    }
    return iAns;
}

int main()
{
    int iValue1, iValue2, iValue3, iResult;

    printf("Enter first numbers: \n");
    scanf("%d", &iValue1);

    printf("Enter second numbers: \n");
    scanf("%d", &iValue2);

    printf("Enter third numbers: \n");
    scanf("%d", &iValue3);

    iResult = FindLargest(iValue1,iValue2,iValue3);

    printf("Largest number is: %d\n", iResult);

    return 0;


}