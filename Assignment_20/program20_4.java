/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: findLargestDigit
/// Description: Finds and displays the largest digit in a given number
/// Input: num
/// Output: Prints the largest digit
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void findLargestDigit(int num)
    {
        int largest = 0;  

        while(num > 0)
        {
            int digit = num % 10;  
            if(digit > largest)
            {
                largest = digit;  
            }
            num = num / 10;  
        }

        System.out.println("Largest digit is: " + largest);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.findLargestDigit(83429);
    }
}
