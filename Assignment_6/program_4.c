//write program accept three numbers and print its multiplication
// Input : 5 4 7
// Output :140

// Input :5 0 7
// Output :0

// Input :5 0 0
// Output :0

// Input :0 0 0
// Output :0
#include <stdio.h>

int Multiply(int iNo1,int iNo2,int iNo3)
{
    int iAns=0;

    iAns = iNo1 * iNo2 * iNo3;
    return iAns;
    
}
int main()
{
    int iValue1 = 0,iValue2 = 0,iValue3=0,iRet=0;

    printf("Please first numbers:\n");
    scanf("%d",&iValue1);

    printf("Please second numbers:\n");
    scanf("%d",&iValue2);

    printf("Please three numbers:\n");
    scanf("%d",&iValue3);


    iRet = Multiply(iValue1,iValue2,iValue3);

    printf("Multiplication %d", iRet);

    return 0;
}