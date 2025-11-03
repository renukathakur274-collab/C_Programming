/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: checkDivisibility
/// Description: Checks divisibility of the number by 5 and 11
/// Input: iNo
/// Output: Prints whether the number is divisible by 5 and 11
/// Author: Renuka Thakur
/// Date: 30/10/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void checkDivisibility(int num)
    {
        if (num % 5 == 0 && num % 11 == 0) {
            System.out.println("The number is divisible by 5 and 11");
        } else {
            System.out.println("The number is not divisible by 5 and 11");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.checkDivisibility(55);
    }
}
