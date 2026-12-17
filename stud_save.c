#include <stdio.h>
#include <stdlib.h>
#include "stud.h"

extern struct student *head;

void save_student()
{
    struct student *temp;
    FILE *fp;

    fp = fopen("student.dat", "wb");

    if(fp == NULL)
    {
        printf("\nUnable to open file!\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        fwrite(&temp->roll, sizeof(int), 1, fp);
        fwrite(temp->name, sizeof(temp->name), 1, fp);
        fwrite(&temp->percentage, sizeof(float), 1, fp);

        temp = temp->next;
    }

    fclose(fp);

    printf("\nStudent Records Saved Successfully!\n");
}

void load_student()
{
    struct student *newnode;
    struct student *temp;
    FILE *fp;

    fp = fopen("student.dat", "rb");

    if(fp == NULL)
        return;

    while(1)
    {
        newnode = malloc(sizeof(struct student));

        if(newnode == NULL)
            break;

        if(fread(&newnode->roll, sizeof(int), 1, fp) != 1)
        {
            free(newnode);
            break;
        }

        if(fread(newnode->name, sizeof(newnode->name), 1, fp) != 1)
        {
            free(newnode);
            break;
        }

        if(fread(&newnode->percentage, sizeof(float), 1, fp) != 1)
        {
            free(newnode);
            break;
        }

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    fclose(fp);
}
