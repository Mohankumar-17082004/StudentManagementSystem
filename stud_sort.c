#include <stdio.h>
#include <string.h>
#include<strings.h>
#include "stud.h"

extern struct student *head;

void sort_student()
{
    struct student *temp;
    struct student *nextnode;

    int choice;
    int roll;
    char name[50];
    float percentage;

    if(head == NULL || head->next == NULL)
    {
        printf("\nNot Enough Records to Sort!\n");
        return;
    }

    printf("\n1. Sort by Name");
    printf("\n2. Sort by Percentage");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    for(temp = head; temp->next != NULL; temp = temp->next)
    {
        for(nextnode = temp->next; nextnode != NULL; nextnode = nextnode->next)
        {
            int swap = 0;

            if(choice == 1)
            {
                if(strcasecmp(temp->name, nextnode->name) > 0)
                    swap = 1;
            }
            else if(choice == 2)
            {
                if(temp->percentage < nextnode->percentage)
                    swap = 1;
            }
            else
            {
                printf("\nInvalid Choice!\n");
                return;
            }

            if(swap)
            {
                roll = temp->roll;
                temp->roll = nextnode->roll;
                nextnode->roll = roll;

                strcpy(name, temp->name);
                strcpy(temp->name, nextnode->name);
                strcpy(nextnode->name, name);

                percentage = temp->percentage;
                temp->percentage = nextnode->percentage;
                nextnode->percentage = percentage;
            }
        }
    }

    printf("\nStudent Records Sorted Successfully!\n");
}
