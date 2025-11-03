/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: calculatePower
/// Description: Calculates the power of a number using loops
/// Input: base, exp
/// Output: Prints the result of base^exp
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void calculatePower(int base, int exp)
    {
        int result = 1;

        for(int i = 1; i <= exp; i++)
        {
            result = result * base;
        }

        System.out.println("The result is: " + result);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.calculatePower(2,5); 
    }
}
