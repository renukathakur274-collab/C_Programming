/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: printDivisibleBy2and3
/// Description: Prints all numbers from 1 to N divisible by both 2 and 3
/// Input: n
/// Output: Prints numbers divisible by 2 and 3
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void printDivisibleBy2and3(int n)
    {
        System.out.println("Numbers divisible by 2 and 3 between 1 and " + n + " are:");

        for(int i = 1; i <= n; i++)
        {
            if(i % 2 == 0 && i % 3 == 0)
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
        obj.printDivisibleBy2and3(30);   
    }
}
