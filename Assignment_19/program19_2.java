/////////////////////////////////////////////////////////////////////////////
///
/// Function Name: displayGrade
/// Description: Accepts marks and displays the grade of a student based on marks.
/// Input: Integer (marks)
/// Output: Prints the grade based on marks
/// Author: Renuka Thakur
/// Date: 30/10/25
///
/////////////////////////////////////////////////////////////////////////////

//Write a program to display the grade of a student based on marks.

class Logic
{
    void displayGrade(int marks)
    {
        if (marks >= 90) {
            System.out.println("Grade: A+");
        } 
        else if (marks >= 75) {
            System.out.println("Grade: A");
        } 
        else if (marks >= 60) {
            System.out.println("Grade: B");
        } 
        else if (marks >= 45) {
            System.out.println("Grade: C");
        } 
        else if (marks >= 35) {
            System.out.println("Grade: D");
        } 
        else {
            System.out.println("Grade: Fail");
        }
    }
}

class Program
{
    public static void main(String args[])
    {
        Logic obj = new Logic();
        obj.displayGrade(82);
    }
}
