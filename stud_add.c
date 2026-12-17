#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stud.h"

extern struct student *head;

void add_student()
{
    struct student *newnode;
    struct student *temp;
    int roll = 1;

    newnode = (struct student *)malloc(sizeof(struct student));

    if(newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    while(1)
    {
        int found = 0;

        temp = head;

        while(temp != NULL)
        {
            if(temp->roll == roll)
            {
                found = 1;
                break;
            }

            temp = temp->next;
        }

        if(found == 0)
            break;

        roll++;
    }

    newnode->roll = roll;

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", newnode->name);

    do
{
    printf("Enter Percentage (0-100): ");
    scanf("%f", &newnode->percentage);

    if(newnode->percentage < 0 || newnode->percentage > 100)
    {
        printf("Invalid Percentage! Try Again.\n");
    }

} while(newnode->percentage < 0 || newnode->percentage > 100);

    newnode->next = NULL;

    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("\nStudent Added Successfully!\n");
    printf("Assigned Roll Number: %d\n", newnode->roll);
}
