/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: displayFactors
/// Description: Displays all the factors of the given number
/// Input: num
/// Output: Prints all factors
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void displayFactors(int num)
    {
        System.out.println("Factors of " + num + " are:");
        for(int i = 1; i <= num; i++)
        {
            if(num % i == 0)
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
        obj.displayFactors(12);  // Example input
    }
}
