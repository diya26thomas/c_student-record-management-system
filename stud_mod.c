#include "student.h"

void editNode(SLL *node)
{
    float pct;

    printf("Enter new name: ");
    scanf(" %49[^\n]", node->name);

    while (1)
    {
        printf("Enter new percentage (0 to 100): ");
        scanf("%f", &pct);
        if (pct >= 0.0f && pct <= 100.0f)
        {
            break;
        }
        printf("Invalid percentage. Enter between 0 and 100.\n");
    }

    node->percentage = pct;
    printf("Record updated\n");
}

void modifyNode(SLL *ptr)
{
    char choice;
    int roll;
    char name[50];
    float pct;
    SLL *temp;
    SLL *match = NULL;
    int count = 0;

    if (ptr == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("Enter which record to search for modification\n");
    printf("R/r: Search by roll number\n");
    printf("N/n: Search by name\n");
    printf("P/p: Search by percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        temp = ptr;
        while (temp != NULL)
        {
            if (temp->rollno == roll)
            {
                editNode(temp);
                return;
            }
            temp = temp->next;
        }
        printf("Record not found\n");
    }
    else if (choice == 'N' || choice == 'n')
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);

        temp = ptr;
        while (temp != NULL)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf("Roll No: %d | Name: %s | Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                match = temp;
                count++;
            }
            temp = temp->next;
        }

        if (count == 0)
        {
            printf("Record not found\n");
        }
        else if (count == 1)
        {
            editNode(match);
        }
        else
        {
            printf("Enter roll number to modify: ");
            scanf("%d", &roll);
            temp = ptr;
            while (temp != NULL)
            {
                if (temp->rollno == roll && strcmp(temp->name, name) == 0)
                {
                    editNode(temp);
                    return;
                }
                temp = temp->next;
            }
            printf("Roll number not found\n");
        }
    }
    else if (choice == 'P' || choice == 'p')
    {
        printf("Enter percentage: ");
        scanf("%f", &pct);

        temp = ptr;
        while (temp != NULL)
        {
            if (temp->percentage == pct)
            {
                printf("Roll No: %d | Name: %s | Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                match = temp;
                count++;
            }
            temp = temp->next;
        }

        if (count == 0)
        {
            printf("Record not found\n");
        }
        else if (count == 1)
        {
            editNode(match);
        }
        else
        {
            printf("Enter roll number to modify: ");
            scanf("%d", &roll);
            temp = ptr;
            while (temp != NULL)
            {
                if (temp->rollno == roll && temp->percentage == pct)
                {
                    editNode(temp);
                    return;
                }
                temp = temp->next;
            }
            printf("Roll number not found\n");
        }
    }
    else
    {
        printf("Invalid choice\n");
    }
}