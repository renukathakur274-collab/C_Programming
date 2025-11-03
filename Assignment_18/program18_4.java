/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: sumEvenOddDigits
/// Description: Finds the sum of even and odd digits separately in a number
/// Input: Integer (num)
/// Output: Prints sum of even and odd digits
/// Author: Renuka Thakur
/// Date: 30/10/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void sumEvenOddDigits(int num)
    {
        int evenSum = 0, oddSum = 0;

        while (num != 0)
        {
            int digit = num % 10;

            if (digit % 2 == 0)
                evenSum += digit;
            else
                oddSum += digit;

            num = num / 10;
        }

        System.out.println("Sum of even digits: " + evenSum);
        System.out.println("Sum of odd digits: " + oddSum);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.sumEvenOddDigits(123456);
    }
}
