#include <stdio.h>
#include <string.h>
#include "student.h"

Student students[MAX_STUDENTS];
int student_count = 0;

void add_student(int id, const char *name) {
    if (student_count >= MAX_STUDENTS) return;
    students[student_count].id = id;
    strncpy(students[student_count].name, name, MAX_NAME - 1);
    students[student_count].num_grades = 0;
    student_count++;
}
