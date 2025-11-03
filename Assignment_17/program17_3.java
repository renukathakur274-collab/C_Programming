/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: findMax
/// Description: Finds the maximum of two numbers
/// Input: Two integers (a, b)
/// Output: Prints the maximum number
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void findMax(int a, int b)
    {
        if(a > b)
        {
            System.out.println(a + " is greater than " + b);
        }
        else if(b > a)
        {
            System.out.println(b + " is greater than " + a);
        }
        else
        {
            System.out.println("Both numbers are equal.");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.findMax(20, 15);
    }
}
