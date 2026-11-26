#include "student.h"

void saveFile(SLL *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");
    if (fp == NULL)
    {
        printf("File could not be opened\n");
        return;
    }

    while (ptr != NULL)
    {
        fprintf(fp, "%d|%s|%.2f\n", ptr->rollno, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }

    fclose(fp);
    printf("Records saved to student.dat\n");
}

void readFile(SLL **ptr)
{
    FILE *fp;
    SLL *new_node;
    SLL *last = NULL;
    int roll;
    char name[50];
    float pct;

    fp = fopen("student.dat", "r");
    if (fp == NULL)
    {
        return;
    }

    *ptr = NULL;

    while (fscanf(fp, "%d|%49[^|]|%f\n", &roll, name, &pct) == 3)
    {
        new_node = (SLL *)malloc(sizeof(SLL));
        if (new_node == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        new_node->rollno = roll;
        strcpy(new_node->name, name);
        new_node->percentage = pct;
        new_node->next = NULL;

        if (*ptr == NULL)
        {
            *ptr = new_node;
            last = new_node;
        }
        else
        {
            last->next = new_node;
            last = new_node;
        }
    }

    fclose(fp);
}