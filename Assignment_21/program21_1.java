/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: productOfDigits
/// Description: Calculates and displays the product of digits of a number
/// Input: num
/// Output: Prints the product of digits
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void productOfDigits(int num)
    {
        int product = 1;

        while(num > 0)
        {
            int digit = num % 10;   // Extract last digit
            product = product * digit;  // Multiply with product
            num = num / 10;         // Remove last digit
        }

        System.out.println("Product of digits: " + product);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.productOfDigits(234);  // Example input
    }
}
