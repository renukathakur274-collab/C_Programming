/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: printEvenNumbers
/// Description: Prints all even numbers between 1 and the given number n
/// Input: n
/// Output: Prints even numbers up to n
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void printEvenNumbers(int n)
    {
        System.out.println("Even numbers up to " + n + " are:");
        for(int i = 1; i <= n; i++)
        {
            if(i % 2 == 0)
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
        obj.printEvenNumbers(20);
    }
}
