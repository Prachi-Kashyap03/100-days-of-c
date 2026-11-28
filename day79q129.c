/*A file numbers.
txt contains a list of integers separated by spaces. 
Read all integers, compute their sum and average, and print both.*/
#include <stdio.h>

int main()
{
    FILE *fp;
    int num, sum = 0, count = 0;
    float average;

    // Open the file in read mode
    fp = fopen("numbers.txt", "r");

    // Check whether file exists
    if (fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Read integers from file
    while (fscanf(fp, "%d", &num) == 1)
    {
        sum = sum + num;
        count++;
    }

    // Calculate and display results
    if (count > 0)
    {
        average = (float)sum / count;

        printf("Sum = %d\n", sum);
        printf("Average = %.2f\n", average);
    }
    else
    {
        printf("File is empty or contains no integers.");
    }

    // Close the file
    fclose(fp);

    return 0;
}
