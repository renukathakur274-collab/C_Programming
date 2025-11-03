/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: countEvenOddRange
/// Description: Counts and displays how many even and odd numbers are present
///              between 1 and N
/// Input: n
/// Output: Prints total even and odd numbers
/// Author: Renuka Thakur
/// Date: 02/11/25
///
/////////////////////////////////////////////////////////////////////////////

class Logic
{
    void countEvenOddRange(int n)
    {
        int evenCount = 0, oddCount = 0;

        for(int i = 1; i <= n; i++)
        {
            if(i % 2 == 0)
                evenCount++;
            else
                oddCount++;
        }

        System.out.println("Total Even Numbers: " + evenCount);
        System.out.println("Total Odd Numbers: " + oddCount);
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.countEvenOddRange(50);  // Example input
    }
}
