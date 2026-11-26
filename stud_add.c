#include "student.h"

int findNextRoll(SLL *head)
{
    int roll = 1;
    SLL *temp;
    int found;

    while (1)
    {
        found = 0;
        temp = head;
        while (temp != NULL)
        {
            if (temp->rollno == roll)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }

        if (found == 0)
        {
            return roll;
        }
        roll++;
    }
}

void addNode(SLL **ptr)
{
    SLL *new_node;
    SLL *temp;
    float pct;

    new_node = (SLL *)malloc(sizeof(SLL));
    if (new_node == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    new_node->rollno = findNextRoll(*ptr);

    printf("Enter name: ");
    scanf(" %49[^\n]", new_node->name);

    while (1)
    {
        printf("Enter percentage (0 to 100): ");
        scanf("%f", &pct);
        if (pct >= 0.0f && pct <= 100.0f)
        {
            break;
        }
        printf("Invalid percentage. Enter between 0 and 100.\n");
    }

    new_node->percentage = pct;
    new_node->next = NULL;

    /* If list is empty or new roll is smallest, insert at beginning */
    if (*ptr == NULL || new_node->rollno < (*ptr)->rollno)
    {
        new_node->next = *ptr;
        *ptr = new_node;
    }
    else
    {
        temp = *ptr;
        while (temp->next != NULL && temp->next->rollno < new_node->rollno)
        {
            temp = temp->next;
        }
        new_node->next = temp->next;
        temp->next = new_node;
    }

    printf("Record added with Roll No: %d\n", new_node->rollno);
}