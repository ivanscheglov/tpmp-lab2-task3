#include <stdio.h>
#include "student.h"


#define MIN_GRADE       1
#define MAX_GRADE       5
#define MIN_EXCELLENT   4


void
input_students(Student arr[], int n)
{
        int     i, j;


        for (i = 0; i < n; i++) {
                printf("--- Student %d ---\n", i + 1);


                printf("  Name (surname initials): ");
                if (scanf(" %63[^\n]", arr[i].name) != 1) {
                        printf("Input error (name)\n");
                        return;
                }


                printf("  Group: ");
                if (scanf("%d", &arr[i].group) != 1) {
                        printf("Input error (group)\n");
                        return;
                }


                for (j = 0; j < GRADES_COUNT; j++) {
                        printf("  Grade %d (1-5): ", j + 1);


                        if (scanf("%d", &arr[i].grades[j]) != 1) {
                                printf("Input error (grade)\n");
                                return;
                        }


                        if (arr[i].grades[j] < MIN_GRADE ||
                            arr[i].grades[j] > MAX_GRADE) {
                                printf("Invalid grade (must be 1-5)\n");
                                return;
                        }
                }


                arr[i].avg = 0.0f;
        }
}


void
calc_avg(Student arr[], int n)
{
        int     i, j;
        float   sum;


        for (i = 0; i < n; i++) {
                sum = 0.0f;
                for (j = 0; j < GRADES_COUNT; j++)
                        sum += arr[i].grades[j];


                arr[i].avg = sum / GRADES_COUNT;
        }
}


void
sort_desc(Student arr[], int n)
{
        int     i, j;
        Student tmp;


        for (i = 0; i < n - 1; i++) {
                for (j = 0; j < n - 1 - i; j++) {
                        if (arr[j].avg < arr[j + 1].avg) {
                                tmp = arr[j];
                                arr[j] = arr[j + 1];
                                arr[j + 1] = tmp;
                        }
                }
        }
}


void
print_excellent(const Student arr[], int n)
{
        int     i, j;
        int     found;


        printf("\nStudents with grades 4 and 5 only:\n");
        found = 0;


        for (i = 0; i < n; i++) {
                int ok;


                ok = 1;
                for (j = 0; j < GRADES_COUNT; j++) {
                        if (arr[i].grades[j] < MIN_EXCELLENT) {
                                ok = 0;
                                break;
                        }
                }


                if (ok) {
                        printf("  %-30s group=%-4d avg=%.2f\n",
                               arr[i].name,
                               arr[i].group,
                               arr[i].avg);
                        found++;
                }
        }


        if (!found)
                printf("  No such students.\n");
}


int
remove_min(Student arr[], int n)
{
        int     i, min_i;


        if (n <= 0)
                return n;


        min_i = 0;
        for (i = 1; i < n; i++) {
                if (arr[i].avg < arr[min_i].avg)
                        min_i = i;
        }


        printf("\nRemoving: %s (avg=%.2f)\n",
               arr[min_i].name,
               arr[min_i].avg);


        for (i = min_i; i < n - 1; i++)
                arr[i] = arr[i + 1];


        return n - 1;
}


void
print_all(const Student arr[], int n)
{
        int     i, j;


        printf("\n%-4s %-30s %-6s %-12s %s\n",
               "No", "Name", "Group", "Grades", "Avg");
        printf("-----------------------------------------------------\n");


        for (i = 0; i < n; i++) {
                printf("%-4d %-30s %-6d ",
                       i + 1,
                       arr[i].name,
                       arr[i].group);


                for (j = 0; j < GRADES_COUNT; j++)
                        printf("%d ", arr[i].grades[j]);


                printf(" %.2f\n", arr[i].avg);
        }
}
