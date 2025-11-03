/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: calculateSum
/// Description: Calculates the sum of first N natural numbers
/// Input: Integer (n)
/// Output: Prints the sum of first N natural numbers
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void calculateSum(int n)
    {
        int sum = 0;

        for(int i = 1; i <= n; i++)
        {
            sum = sum + i;
        }

        System.out.println("Sum of first " + n + " natural numbers is: " + sum);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.calculateSum(10);
    }
}
