/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: countDigits
/// Description: Counts the number of digits in a given number
/// Input: Integer (num)
/// Output: Displays the count of digits
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void countDigits(int num)
    {
        int count = 0;

        while(num != 0)
        {
            num = num / 10;   // Remove last digit
            count++;          // Increment count
        }

        System.out.println("Number of digits: " + count);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.countDigits(7865);
    }
}
