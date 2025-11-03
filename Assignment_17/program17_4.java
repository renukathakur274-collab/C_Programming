/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: findMin
/// Description: Finds the minimum of three numbers
/// Input: Three integers (a, b, c)
/// Output: Prints the minimum number
/// Author: Renuka Thakur
/// Date: 02/11/2025
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void findMin(int a, int b, int c)
    {
        int min;
        if(a < b && a < c)
        {
            min = a;
        }
        else if(b < c)
        {
            min = b;
        }
        else
        {
            min = c;
        }
        
        System.out.println("Minimum number is: " + min);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.findMin(3, 7, 2);
    }
}
