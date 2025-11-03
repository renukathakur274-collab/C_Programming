/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: checkEvenOdd
/// Description: Checks whether a given number is even or odd
/// Input: Integer (num)
/// Output: Displays whether the number is even or odd
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void checkEvenOdd(int num)
    {
        if(num % 2 == 0)
        {
            System.out.println(num + " is Even");
        }
        else
        {
            System.out.println(num + " is Odd");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.checkEvenOdd(7);
    }
}
