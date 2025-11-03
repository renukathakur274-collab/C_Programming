/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: findSmallestDigit
/// Description: Finds and displays the smallest digit in a given number
/// Input: num
/// Output: Prints the smallest digit
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void findSmallestDigit(int num)
    {
        int smallest = 9;  // Maximum possible single digit

        while(num > 0)
        {
            int digit = num % 10;  // Extract last digit
            if(digit < smallest)
            {
                smallest = digit;  // Update smallest digit if found
            }
            num = num / 10;  // Remove last digit
        }

        System.out.println("Smallest digit is: " + smallest);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.findSmallestDigit(45872);
    }
}
