/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: printTable
/// Description: Prints the multiplication table of a given number up to 10
/// Input: Integer (num)
/// Output: Prints the multiplication table of that number
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void printTable(int num)
    {
        System.out.println("Multiplication Table of " + num + ":");
        for(int i = 1; i <= 10; i++)
        {
            System.out.println(num + " x " + i + " = " + (num * i));
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.printTable(5);
    }
}
