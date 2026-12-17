#include <stdio.h>
#include <string.h>
#include "stud.h"

extern struct student *head;

void modify_student()
{
    struct student *temp;
    int search_choice;
    int modify_choice;
    int roll;
    int found = 0;
    char name[50];
    float percentage;

    if(head == NULL)
    {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n===== MODIFY STUDENT RECORD =====\n");

    printf("\n1. Search by Roll Number");
    printf("\n2. Search by Name");
    printf("\n3. Search by Percentage");

    printf("\nEnter your choice: ");
    scanf("%d", &search_choice);

    if(search_choice == 1)
    {
        printf("\nEnter Roll Number: ");
        scanf("%d", &roll);
    }
    else if(search_choice == 2)
    {
        printf("\nEnter Student Name: ");
        scanf(" %49[^\n]", name);
    }
    else if(search_choice == 3)
    {
        printf("\nEnter Percentage: ");
        scanf("%f", &percentage);
    }
    else
    {
        printf("\nInvalid Choice!\n");
        return;
    }

    temp = head;

    printf("\nMatching Records:\n");

    while(temp != NULL)
    {
        if((search_choice == 1 && temp->roll == roll) ||
           (search_choice == 2 && strcmp(temp->name, name) == 0) ||
           (search_choice == 3 && temp->percentage == percentage))
        {
            printf("\nRoll Number: %d", temp->roll);
            printf("\nName: %s", temp->name);
            printf("\nPercentage: %.2f%%\n", temp->percentage);

            found = 1;
        }

        temp = temp->next;
    }

    if(found == 0)
    {
        printf("\nStudent Record Not Found!\n");
        return;
    }

    if(search_choice != 1)
    {
        printf("\nEnter Roll Number to Modify: ");
        scanf("%d", &roll);
    }

    temp = head;

    while(temp != NULL)
    {
        if(temp->roll == roll)
        {
            printf("\n1. Modify Student Name");
            printf("\n2. Modify Percentage");

            printf("\nEnter your choice: ");
            scanf("%d", &modify_choice);

            if(modify_choice == 1)
            {
                printf("\nEnter New Name: ");
                scanf(" %49[^\n]", temp->name);
            }
            else if(modify_choice == 2)
            {
                do
                {
                    printf("\nEnter New Percentage : ");
                    scanf("%f", &temp->percentage);

                    if(temp->percentage < 0 ||
                       temp->percentage > 100)
                    {
                        printf("Invalid Percentage! Try Again.\n");
                    }

                } while(temp->percentage < 0 ||
                        temp->percentage > 100);
            }
            else
            {
                printf("\nInvalid Choice!\n");
                return;
            }

            printf("\nStudent Record Modified Successfully!\n");
            return;
        }

        temp = temp->next;
    }

    printf("\nStudent Record Not Found!\n");
}
