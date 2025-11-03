/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: printReverse
/// Description: Prints numbers from N down to 1 in reverse order
/// Input: n
/// Output: Prints numbers in reverse order
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void printReverse(int n)
    {
        for(int i = n; i >= 1; i--)
        {
            System.out.print(i + " ");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.printReverse(10);  // Example: prints 10 9 8 7 6 5 4 3 2 1
    }
}
