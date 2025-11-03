//Check leap year

#include <stdio.h>

void CheckLeapYear(int iChkYear)
{
    if((iChkYear % 4)== 0){
        printf("%d is leap year", iChkYear);
    }else{
         printf("%d is not leap year", iChkYear);
    }
}

int main()
{
    int iYear;

    printf("Enter year: \n");
    scanf("%d", &iYear);

    CheckLeapYear(iYear);
    
    return 0;
}
