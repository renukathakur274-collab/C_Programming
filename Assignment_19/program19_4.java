/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: printDigits
/// Description: Prints each digit of the given number separately
/// Input: num
/// Output: Prints digits one by one
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void printDigits(int num)
    {
        int digit;
        System.out.println("Digits of the number are:");

        while (num > 0)
        {
            digit = num % 10;          // Get last digit
            System.out.println(digit); // Print digit
            num = num / 10;            // Remove last digit
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.printDigits(9876);
    }
}
