//delete a particular node
#include "student.h"
void deletenode(sll **headptr)
{
    char choice, name[100];
    int roll;
    sll **link, *p;
    int found = 0;
    printf("Delete by R/r)Roll number or N/n)Name: ");
    if (scanf(" %c", &choice) != 1) return;
    if (choice == 'n' || choice == 'N')
    {
        printf("Enter name : ");
        if (scanf("%s", name) != 1) return;
        for (p = *headptr; p; p = p->next)
            if (strcmp(p->name, name) == 0)
            {
               printf("Match: roll %d, %s, %.2f%%\n",
                       p->rollno, p->name, p->percentage);
                found = 1;
            }
        if (!found) { printf("Name not found.\n"); return; }
        printf("Enter roll number to delete: ");
        if (scanf("%d", &roll) != 1) return;
    }
    else if (choice == 'r' || choice == 'R')
    {
        printf("Enter roll number: ");
        if (scanf("%d", &roll) != 1) return;
    }
    else { printf("Invalid choice.\n"); return; }
    link = headptr;
    while (*link && (*link)->rollno != roll)
        link = &(*link)->next;
    if (!*link) { printf("Record not found.\n"); return; }
   p = *link;
    *link = p->next;
    free(p);
    printf("Record deleted.\n");
}
