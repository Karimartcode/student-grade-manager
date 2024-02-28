#ifndef STUDENT_H
#define STUDENT_H

#define MAX_NAME 50
#define MAX_GRADES 20
#define MAX_STUDENTS 100

typedef struct {
    int id;
    char name[MAX_NAME];
    float grades[MAX_GRADES];
    int num_grades;
} Student;

#endif
