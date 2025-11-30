/*📍Question (6): The Student’s Marks Analyzer
💡 Problem Story:
A teacher wants to analyze the marks of her students in a test.
She asks you to write a program that stores the marks of n students and finds out:

The total marks obtained by all students.
The average marks of the class.
Can you help the teacher by writing the program?
Task:

Write a program that takes the number of students and their marks as input and calculates:
The total marks
The average marks

Input Format:
The first line contains one integer n — number of students.
The next line contains n integers — marks of each student.

📤 Output Format:
Print two lines:
First line: "Total Marks = <value>"
Second line: "Average Marks = <value>"

Example 1:
Input:
5
80 70 90 85 75

Output:
Total Marks = 400
Average Marks = 80.00

👉🏼Program:*/

#include<stdio.h>
int main ()
{
    int n,i,mark,total=0;
    float Average;

    printf("Enter the number of students :");
    scanf("%d",&n);
    printf("Enter marks of %d students :", n);

    for (i=1; i<=n; i++)
    {
        scanf("%d",&mark);
        total = total + mark;
    }
        Average = (float)total/n;
        printf("Total marks = %d\n", total);
        printf("Average marks = %f\n",Average);
        return 0;
}