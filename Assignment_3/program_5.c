//Accept one characer from user and check wheather character is vowel
// Input:E     Output:true
// Input:D     Output:false
#include<stdio.h>

void DisplayVowel(char cValue)
{
    if(cValue == 'a' || cValue == 'e' ||cValue == 'i' ||cValue == 'o' ||cValue == 'u' ||
    cValue == 'A' || cValue == 'E' ||cValue == 'I' ||cValue == 'O' ||cValue == 'U' ){
         printf("true");
    }
    else{
          printf("false");
    }
    
    
}

int main()
{
    char cValue=0;
    
    printf("Enter character\n");
    scanf("%c",&cValue);

    DisplayVowel(cValue);
    return 0;
}