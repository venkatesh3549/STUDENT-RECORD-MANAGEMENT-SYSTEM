//save nodes in file
#include "student.h"
void savefile(sll *head)
{
    FILE *fp = fopen("student.dat", "w");

    if (!fp)
    {
        perror("student.dat");
        return;
    }

    while (head)
    {
        fprintf(fp, "%d %s %.2f\n",
                head->rollno,
                head->name,
                head->percentage);

        head = head->next;
    }

    fclose(fp);
    printf("Records saved successfully.\n");
}

// Load Records from File
void loadfile(sll **headptr)
{
    FILE *fp = fopen("student.dat", "r");

    if (!fp)
        return;

    int roll;
    char name[50];
    float pct;

    while (fscanf(fp, "%d %49s %f", &roll, name, &pct) == 3)
    {
        sll *node = malloc(sizeof *node);

        if (!node)
        {
            printf("Memory allocation failed.\n");
            break;
        }

        node->rollno = roll;
        strcpy(node->name, name);
        node->percentage = pct;
        node->next = NULL;

        sll **tail = headptr;

        while (*tail)
            tail = &(*tail)->next;

        *tail = node;
    }

    fclose(fp);
}