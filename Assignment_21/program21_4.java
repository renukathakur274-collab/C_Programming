/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: countFactors
/// Description: Counts total number of factors of a given number
/// Input: num
/// Output: Prints count of factors
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void countFactors(int num)
    {
        int count = 0;

        for(int i = 1; i <= num; i++)
        {
            if(num % i == 0)
            {
                count++;
            }
        }

        System.out.println("Total number of factors of " + num + " are: " + count);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.countFactors(20);  
    }
}
