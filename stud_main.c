#include "student.h"

void deleteAll(SLL **ptr)
{
    SLL *temp;

    if (*ptr == NULL)
    {
        printf("List is already empty\n");
        return;
    }

    while (*ptr != NULL)
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

    printf("All records deleted from memory\n");
}

void reverseLinks(SLL **ptr)
{
    SLL *prev = NULL;
    SLL *curr = *ptr;
    SLL *next = NULL;

    if (*ptr == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    *ptr = prev;
    printf("List reversed\n");
}

void sortData(SLL **ptr)
{
    char choice;
    SLL *i;
    SLL *j;
    int temp_roll;
    char temp_name[50];
    float temp_pct;

    if (*ptr == NULL || (*ptr)->next == NULL)
    {
        printf("Not enough records to sort\n");
        return;
    }

    printf("N/n: Sort with name\n");
    printf("P/p: Sort with percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (choice != 'N' && choice != 'n' && choice != 'P' && choice != 'p')
    {
        printf("Invalid choice\n");
        return;
    }

    for (i = *ptr; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            int swap_needed = 0;

            if (choice == 'N' || choice == 'n')
            {
                if (strcmp(i->name, j->name) > 0)
                {
                    swap_needed = 1;
                }
            }
            else
            {
                if (i->percentage < j->percentage)
                {
                    swap_needed = 1;
                }
            }

            if (swap_needed)
            {
                temp_roll = i->rollno;
                strcpy(temp_name, i->name);
                temp_pct = i->percentage;

                i->rollno = j->rollno;
                strcpy(i->name, j->name);
                i->percentage = j->percentage;

                j->rollno = temp_roll;
                strcpy(j->name, temp_name);
                j->percentage = temp_pct;
            }
        }
    }

    printf("Records sorted\n");
}

int main(void)
{
    SLL *head = NULL;
    char choice;
    char exit_opt;

    readFile(&head);

    while (1)
    {
        printf("\nSTUDENT RECORD MENU\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all the records\n");
        printf("r/R : Reverse the list\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
            case 'a':
            case 'A':
                addNode(&head);
                break;

            case 'd':
            case 'D':
                deleteNode(&head);
                break;

            case 's':
            case 'S':
                printNode(head);
                break;

            case 'm':
            case 'M':
                modifyNode(head);
                break;

            case 'v':
            case 'V':
                saveFile(head);
                break;

            case 't':
            case 'T':
                sortData(&head);
                break;

            case 'l':
            case 'L':
                deleteAll(&head);
                break;

            case 'r':
            case 'R':
                reverseLinks(&head);
                break;

            case 'e':
            case 'E':
                printf("S/s: Save and exit\n");
                printf("E/e: Exit without saving\n");
                printf("Enter choice: ");
                scanf(" %c", &exit_opt);

                if (exit_opt == 'S' || exit_opt == 's')
                {
                    saveFile(head);
                }
                deleteAll(&head);
                return 0;

            default:
                printf("Invalid choice\n");
                break;
        }
    }
}