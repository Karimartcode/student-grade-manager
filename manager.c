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

void display_student(int index) {
    Student s = students[index];
    printf("ID: %d | Name: %s | Grades:", s.id, s.name);
    for (int j = 0; j < s.num_grades; j++)
        printf(" %.1f", s.grades[j]);
    printf("\n");
}

void display_all() {
    for (int i = 0; i < student_count; i++)
        display_student(i);
}

float calculate_average(int index) {
    Student s = students[index];
    if (s.num_grades == 0) return 0;
    float sum = 0;
    for (int i = 0; i < s.num_grades; i++)
        sum += s.grades[i];
    return sum / s.num_grades;
}

float find_highest(int index) {
    Student s = students[index];
    if (s.num_grades == 0) return 0;
    float max = s.grades[0];
    for (int i = 1; i < s.num_grades; i++)
        if (s.grades[i] > max) max = s.grades[i];
    return max;
}

float find_lowest(int index) {
    Student s = students[index];
    if (s.num_grades == 0) return 0;
    float min = s.grades[0];
    for (int i = 1; i < s.num_grades; i++)
        if (s.grades[i] < min) min = s.grades[i];
    return min;
}

void sort_by_average() {
    for (int i = 0; i < student_count - 1; i++) {
        for (int j = 0; j < student_count - i - 1; j++) {
            if (calculate_average(j) < calculate_average(j + 1)) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}
