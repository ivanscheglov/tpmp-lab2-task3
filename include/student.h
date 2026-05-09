#ifndef STUDENT_H
#define STUDENT_H


#define MAX_STUDENTS 7
#define MAX_NAME 64
#define GRADES_COUNT 4


/* Student structure */
typedef struct {
    char name[MAX_NAME];
    int group;
    int grades[GRADES_COUNT];
    float avg;
} Student;


/* Function declarations */
void input_students(Student arr[], int n);
void calc_avg(Student arr[], int n);
void sort_desc(Student arr[], int n);
void print_excellent(const Student arr[], int n);
int  remove_min(Student arr[], int n);
void print_all(const Student arr[], int n);


#endif
