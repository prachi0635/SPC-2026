/*
*Student Performance Analyzer:*
A university wants to develop a student performance analyzer to calculate the academic performance of students based on their marks in three subjects.
Write a C program that accepts marks in three subjects and calculates the total marks, average marks, and grade of the student using separate user-defined functions.

Requirements:
- calculateTotal() – Accept three marks and return their sum.
- calculateAverage() – Accept total marks and return the average.
- calculateGrade() – Accept the average and return the grade according to the following criteria:
Average Marks	Grade
90–100	        A
75–89	        B
60–74	        C
40–59	        D
Below 40	F

Sample Input
85 90 80

Sample Output
Total Marks = 255
Average = 85.00
Grade = B
*/
#include<stdio.h>
int total(int x,int y,int z)
{
   int sum = x+y+z;
    return sum;
}
float avg(int sum)
{
   float mean=(float)sum/3;
   return mean;
}
char grade(float avg)
{
    char grade;
    if (avg>=90)
    grade='A';
    else if(avg>=75)
    grade='B';
    else if(avg>=60)
    grade='C';
    else if(avg>=40)
    grade='D';
    else
    grade='F';
    return grade;
}
int main()
{
    int a,b,c,sum;
    float average;
    printf("Enter marks of three subjects: ");
    scanf("%d %d %d",&a,&b,&c);
    sum=total(a,b,c);
    average=avg(sum);
    printf("Total Marks = %d\n",sum);
    printf("Average Marks = %.2f\n",average);
    printf("Grade = %c",grade(average));
}