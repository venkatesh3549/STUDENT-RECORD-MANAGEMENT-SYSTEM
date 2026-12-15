//student.h
#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct student {
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} sll;
void newnode(sll **);
void deletenode(sll **);
void displaynode(sll *);
void modifynode(sll **);
void savefile(sll *);
void loadfile(sll **);
void sortrec(sll **);
void deleteall(sll **);
void reverserec(sll **);
void loadfile(sll **);
#endif
