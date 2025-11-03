//Check positive, negative or zero
#include <stdio.h>

void CheckNumberType(int iNo)
{
    if(iNo < 0){
        printf("%d is negative number", iNo);
    }else if(iNo > 0){
        printf("%d is positive number", iNo);
    }else{
        printf("Given number is zero");
    }

}
int main()
{
    int iNum;

    printf("Enter number: \n");
    scanf("%d", &iNum);

    CheckNumberType(iNum);

    return 0;
}