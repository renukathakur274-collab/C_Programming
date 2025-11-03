/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: sumEvenNumbers
/// Description: Calculates the sum of all even numbers up to N
/// Input: n
/// Output: Prints the sum of even numbers
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void sumEvenNumbers(int n)
    {
        int sum = 0;
        for(int i = 1; i <= n; i++)
        {
            if(i % 2 == 0)
            {
                sum = sum + i;
            }
        }
        System.out.println("Sum of even numbers up to " + n + " is: " + sum);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.sumEvenNumbers(10);   // Example input
    }
}
