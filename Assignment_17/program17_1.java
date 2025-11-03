/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: sumOfDigits
/// Description: Calculates the sum of digits of a given number
/// Input: Integer (num)
/// Output: Prints the sum of digits
/// Author: Renuka Thakur
/// Date: 30/10/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void sumOfDigits(int num)
    {
        int sum = 0, digit;
        
        while(num != 0)
        {
            digit = num % 10;
            sum = sum + digit;
            num = num / 10;
        }
        
        System.out.println("Sum of digits is: " + sum);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.sumOfDigits(1234);
    }
}
