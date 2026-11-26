#include "student.h"

int deleteByRoll(SLL **ptr, int roll)
{
    SLL *curr = *ptr;
    SLL *prev = NULL;

    while (curr != NULL)
    {
        if (curr->rollno == roll)
        {
            if (prev == NULL)
            {
                *ptr = curr->next;
            }
            else
            {
                prev->next = curr->next;
            }
            free(curr);
            return 1;
        }
        prev = curr;
        curr = curr->next;
    }

    return 0;
}

void deleteNode(SLL **ptr)
{
    char choice;
    int roll;
    char name[50];
    SLL *temp;
    int count = 0;

    if (*ptr == NULL)
    {
        printf("No records to delete\n");
        return;
    }

    printf("R/r: Enter roll number to delete\n");
    printf("N/n: Enter name to delete\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        if (deleteByRoll(ptr, roll))
        {
            printf("Record deleted\n");
        }
        else
        {
            printf("Roll number not found\n");
        }
    }
    else if (choice == 'N' || choice == 'n')
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);

        temp = *ptr;
        while (temp != NULL)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf("Roll No: %d | Name: %s | Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                count++;
            }
            temp = temp->next;
        }

        if (count == 0)
        {
            printf("No matching record found\n");
            return;
        }

        printf("Enter roll number to delete: ");
        scanf("%d", &roll);

        if (deleteByRoll(ptr, roll))
        {
            printf("Record deleted\n");
        }
        else
        {
            printf("Roll number not found\n");
        }
    }
    else
    {
        printf("Invalid choice\n");
    }
}