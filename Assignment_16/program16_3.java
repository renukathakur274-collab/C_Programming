/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: findFactorial
/// Description: Finds the factorial of a given number using a for loop
/// Input: Integer (num)
/// Output: Displays the factorial of the number
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void findFactorial(int num)
    {
        int fact = 1;

        for(int i = 1; i <= num; i++)
        {
            fact = fact * i;
        }

        System.out.println("Factorial of " + num + " is: " + fact);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.findFactorial(5);
    }
}
