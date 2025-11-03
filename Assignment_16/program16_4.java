/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: reverseNumber
/// Description: Reverses a given number
/// Input: Integer (num)
/// Output: Displays the reversed number
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void reverseNumber(int num)
    {
        int reversed = 0;
        int remainder;

        while(num != 0)
        {
            remainder = num % 10;       // Get the last digit
            reversed = reversed * 10 + remainder; // Build reversed number
            num = num / 10;             // Remove last digit
        }

        System.out.println("Reversed number: " + reversed);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.reverseNumber(1234);
    }
}
