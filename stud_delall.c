// Delete All Records
#include "student.h"
void deleteall(sll **headptr)
{
    sll *p = *headptr;

    while (p)
    {
        sll *next = p->next;

        free(p);
        p = next;
    }

    *headptr = NULL;

    puts("All records deleted successfully.");
}