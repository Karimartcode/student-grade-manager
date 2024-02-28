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

void add_grade(int id, float grade) {
    for (int i = 0; i < student_count; i++) {
        if (students[i].id == id) {
            if (students[i].num_grades < MAX_GRADES) {
                students[i].grades[students[i].num_grades] = grade;
                students[i].num_grades++;
            }
            return;
        }
    }
}
