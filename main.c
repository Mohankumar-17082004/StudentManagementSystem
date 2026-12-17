#include <stdio.h>
#include "stud.h"

struct student *head = NULL;

int main()
{
    char choice;
    char exit_choice;

    load_student();

    while(1)
    {
        printf("\n");
        printf("          =========================================\n");
        printf("             STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("          =========================================\n\n");

        printf("                    A. Add New Record\n");
        printf("                    D. Delete a Record\n");
        printf("                    S. Show the List\n");
        printf("                    M. Modify a Record\n");
        printf("                    V. Save Records\n");
        printf("                    T. Sort the List\n");
        printf("                    E. Exit\n");

        printf("\nEnter your choice: ");
        scanf(" %c", &choice);

        switch(choice)
        {
            case 'A':
            case 'a':
                add_student();
                break;

            case 'D':
            case 'd':
                delete_student();
                break;

            case 'S':
            case 's':
                show_student();
                break;

            case 'M':
            case 'm':
                modify_student();
                break;

            case 'V':
            case 'v':
                save_student();
                break;

            case 'T':
            case 't':
                sort_student();
                break;

            case 'E':
            case 'e':

                printf("\n1. Save and Exit");
                printf("\n2. Exit Without Saving");

                printf("\nEnter your choice: ");
                scanf(" %c", &exit_choice);

                if(exit_choice == '1')
                {
                    save_student();
                    printf("\nThank You!\n");
                    return 0;
                }
                else if(exit_choice == '2')
                {
                    printf("\nExiting Without Saving...\n");
                    return 0;
                }
                else
                {
                    printf("\nInvalid Choice!\n");
                }

                break;

            default:
                printf("\nInvalid Choice! Please Try Again.\n");
        }
    }

    return 0;
}
