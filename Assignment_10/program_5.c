//  Write a program which accept area in square feet and convert it into square meter. (1 square feet = 0.0929 Square meter)
// Input : 5
// Output : 0.464500

// Input : 7
// Output :0.650300

#include <stdio.h>

double SquareMeter(int iValue)
{
    double dAns =0.0;

    dAns =(iValue)*(0.0929);

    return dAns;
}

int main()
{
    int iValue = 0;
    double dRet = 0.0;

    printf("Enter area in square feet : \n");
    scanf("%d",&iValue);

    dRet = SquareMeter(iValue);

    printf("%f",dRet);

    return 0;
}