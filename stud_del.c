#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stud.h"

extern struct student *head;

void delete_student()
{
    struct student *temp;
    struct student *prev;
    int choice;
    int roll;
    char name[50];

    if(head == NULL)
    {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n1. Delete by Roll Number");
    printf("\n2. Delete by Name");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter Roll Number: ");
        scanf("%d", &roll);
    }
    else if(choice == 2)
    {
        printf("Enter Student Name: ");
        scanf(" %49[^\n]", name);

        temp = head;

        printf("\nMatching Records:\n");

        while(temp != NULL)
        {
            if(strcmp(temp->name, name) == 0)
                printf("Roll: %d  Name: %s\n",
                       temp->roll, temp->name);

            temp = temp->next;
        }

        printf("\nEnter Roll Number to Delete: ");
        scanf("%d", &roll);
    }
    else
    {
        printf("\nInvalid Choice!\n");
        return;
    }

    temp = head;
    prev = NULL;

    while(temp != NULL)
    {
        if(temp->roll == roll)
        {
            if(prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            free(temp);

            printf("\nStudent Deleted Successfully!\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("\nStudent Record Not Found!\n");
}
