/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: leapYearCheck
/// Description: Accepts one year from the user and checks whether it is a leap year or not.
/// Input: Integer (iNo)
/// Output: Prints whether the given year is a leap year or not
/// Author: Renuka Thakur
/// Date: 30/10/25
///
/////////////////////////////////////////////////////////////////////////////

//Write a program which checks the leap year

import java.util.Scanner;

public class Main {
    public static void leapYearCheck(int iNo) {
        if (iNo % 4 == 0) {
            System.out.println("This is a leap year");
        } else {
            System.out.println("This is not a leap year");
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int iValue = 0;

        System.out.print("Enter Year: ");
        iValue = sc.nextInt();

        leapYearCheck(iValue);
    }
}
