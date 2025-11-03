/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: checkPalindrome
/// Description: Checks whether a number is palindrome or not
/// Input: Integer (num)
/// Output: Prints whether the number is palindrome or not
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void checkPalindrome(int num)
    {
        int original = num;
        int reversed = 0, digit;

        while(num != 0)
        {
            digit = num % 10;
            reversed = (reversed * 10) + digit;
            num = num / 10;
        }

        if(original == reversed)
        {
            System.out.println(original + " is a Palindrome number.");
        }
        else
        {
            System.out.println(original + " is not a Palindrome number.");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.checkPalindrome(121);
    }
}
