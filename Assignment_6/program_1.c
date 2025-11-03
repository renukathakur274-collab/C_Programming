// Write a program which accept name from user and print that name.

// Input : Piyush Khairnar

// Output : Piyush Khairnar

#include<stdio.h>

int main()
{
    char cName[30];

    printf("Please enter full name:\n");
    scanf("%[^\n]", cName);

    printf("Your name is %s",cName);

    return 0;
}
// Time Complexity  :   O(1)
