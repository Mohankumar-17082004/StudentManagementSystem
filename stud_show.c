#include <stdio.h>
#include "stud.h"

extern struct student *head;

void show_student()
{
    struct student *temp;

    if(head == NULL)
    {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n");
    printf("              ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("                ROLL NO          NAME              PERCENTAGE\n");
    printf("              ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    temp = head;

    while(temp != NULL)
    {
        printf("                 %-14d%-21s%.2f%%\n",
               temp->roll,
               temp->name,
               temp->percentage);

        temp = temp->next;
    }

    printf("              ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
}
