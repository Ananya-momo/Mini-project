/*📍Problem (8):
Title: Amit’s Report Card
🧩 Problem Story:

Amit appeared in his first semester exams and got marks in several subjects.
He now wants to find his highest and lowest marks to understand his performance.
Help Amit by writing a program that finds the maximum and minimum marks from the list of marks he scored.

Task:
Write a program to read the marks of n subjects and print the highest and lowest marks.

🧠 Input Format:
The first line contains an integer n — the number of subjects.
The second line contains n space-separated integers representing Amit’s marks.

Output Format:
Print two lines in the following format:
Highest = maximum_marks
Lowest = minimum_marks

🧩 Example 1:

Input
6
45 78 56 89 92 66

Output
Highest = 92
Lowest = 45
Example 2:

Input
5
34 67 29 81 75

Output
Highest = 81
Lowest = 29

👉🏼Program:*/

#include<stdio.h>
int main()
{
    int n,lowest,highest,i;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int mark[n];
    printf("Enter the marks :\n");
    for(i=0; i<n; i++)
        scanf("%d",&mark[i]);

    lowest=mark[0];
    highest=mark[0];
    for(i=1; i<n; i++)
    {
        if (mark[i]<=lowest)
            lowest=mark[i];
         if(mark[i]>=highest)
            highest=mark[i];
     }
         printf("The lowest mark is %d\n",lowest);
         printf("The highest mark is %d\n",highest);
         return 0;
     
 }