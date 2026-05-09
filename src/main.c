#include <stdio.h>
#include "student.h"


int
main(void)
{
        Student arr[MAX_STUDENTS];
        int     n;


        n = MAX_STUDENTS;


        printf("=== Student Manager (Variant 10) ===\n\n");


        input_students(arr, n);
        calc_avg(arr, n);


        printf("\n--- Original list ---\n");
        print_all(arr, n);


        sort_desc(arr, n);
        printf("\n--- Sorted by avg (descending) ---\n");
        print_all(arr, n);


        print_excellent(arr, n);


        n = remove_min(arr, n);


        printf("\n--- After removing min avg student ---\n");


        if (n > 0)
                print_all(arr, n);
        else
                printf("No students left\n");


        return 0;
}
