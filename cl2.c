#include <stdio.h>

struct Student {
    char name[50];
    float marks[5];
    float total;
    float avg;
    char *grade;
};

char* getGrade(float avg)
{
    if      (avg >= 90) return "A+";
    else if (avg >= 80) return "A";
    else if (avg >= 70) return "B";
    else if (avg >= 60) return "C";
    else if (avg >= 50) return "D";
    else                return "F";
}

int main(void)
{
    int n;
    do
    {
        printf("Enter number of students (1-50): ");
        scanf("%d", &n);
    } while (n < 1 || n > 50);

    struct Student students[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details for student %d:\n", i + 1);

        printf("Name: ");
        scanf(" %49s", students[i].name);

        printf("Marks (5 subjects): ");
        for (int j = 0; j < 5; j++)
            scanf("%f", &students[i].marks[j]);

        float total = 0;
        for (int j = 0; j < 5; j++)
            total += students[i].marks[j];

        students[i].total = total;
        students[i].avg   = total / 5.0;
        students[i].grade = getGrade(students[i].avg);
    }

    // Student Report
    printf("\n--- STUDENT REPORT ---\n");
    printf("%-15s %-8s %-10s %-5s\n", "Name", "Total", "Average", "Grade");
    printf("------------------------------------------\n");
    for (int i = 0; i < n; i++)
        printf("%-15s %-8.2f %-10.2f %-5s\n",
            students[i].name,
            students[i].total,
            students[i].avg,
            students[i].grade);

    // Class Summary
    float classTotal = 0;
    int passed   = 0;
    int topIndex = 0;

    for (int i = 0; i < n; i++)
    {
        classTotal += students[i].avg;
        if (students[i].avg >= 50) passed++;
        if (students[i].avg > students[topIndex].avg) topIndex = i;
    }

    printf("\n--- CLASS SUMMARY ---\n");
    printf("Top Scorer     : %s (%.2f)\n", students[topIndex].name, students[topIndex].avg);
    printf("Class Average  : %.2f\n", classTotal / n);
    printf("Students Passed: %d / %d\n", passed, n);

    return 0;
}