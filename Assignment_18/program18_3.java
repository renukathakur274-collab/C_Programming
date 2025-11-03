/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: printOddNumbers
/// Description: Prints all odd numbers between 1 and the given number n
/// Input: n
/// Output: Prints odd numbers up to n
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void printOddNumbers(int n)
    {
        System.out.println("Odd numbers up to " + n + " are:");
        for(int i = 1; i <= n; i++)
        {
            if(i % 2 != 0)
            {
                System.out.print(i + " ");
            }
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.printOddNumbers(20);
    }
}
