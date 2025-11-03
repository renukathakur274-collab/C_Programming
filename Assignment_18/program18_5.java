/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: checkSign
/// Description: Checks whether the given number is positive, negative, or zero
/// Input: Integer (num)
/// Output: Prints whether the number is positive, negative, or zero
/// Author: Renuka Thakur
/// Date: 30/10/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void checkSign(int num)
    {
        if (num > 0)
            System.out.println("The number is positive.");
        else if (num < 0)
            System.out.println("The number is negative.");
        else
            System.out.println("The number is zero.");
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.checkSign(-8);
    }
}
