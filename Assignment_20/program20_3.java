/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: checkPerfect
/// Description: Checks whether the given number is a perfect number or not
/// Input: num
/// Output: Prints "Perfect number" or "Not a perfect number"
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void checkPerfect(int num)
    {
        int sum = 0;

        // Calculate the sum of factors (excluding the number itself)
        for(int i = 1; i < num; i++)
        {
            if(num % i == 0)
            {
                sum = sum + i;
            }
        }

        // Check if sum of factors equals the number
        if(sum == num)
        {
            System.out.println(num + " is a Perfect number.");
        }
        else
        {
            System.out.println(num + " is Not a Perfect number.");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.checkPerfect(6);  // Example: 6 → 1 + 2 + 3 = 6 → Perfect number
    }
}
