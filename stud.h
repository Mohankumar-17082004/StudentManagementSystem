#ifndef STUD_H
#define STUD_H

struct student
{
    int roll;
    char name[50];
    float percentage;

    struct student *next;
};

void add_student();
void delete_student();
void show_student();
void modify_student();
void save_student();
void sort_student();
void load_student();

#endif
