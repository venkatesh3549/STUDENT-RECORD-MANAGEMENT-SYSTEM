//sort nodes
#include "student.h"
void sortrec(sll **headptr)
{
    char ch;
    sll *p, *q;
    int roll;
    char name[50];
    float percentage;

    printf("N/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");
    printf("Enter choice: ");

    if (scanf(" %c", &ch) != 1)
        return;

    for (p = *headptr; p; p = p->next)
    {
        for (q = p->next; q; q = q->next)
        {
            if ((ch == 'n' || ch == 'N') &&
                strcmp(p->name, q->name) > 0 ||
                (ch == 'p' || ch == 'P') &&
                p->percentage < q->percentage)
            {
                roll = p->rollno;
                p->rollno = q->rollno;
                q->rollno = roll;

                strcpy(name, p->name);
                strcpy(p->name, q->name);
                strcpy(q->name, name);

                percentage = p->percentage;
                p->percentage = q->percentage;
                q->percentage = percentage;
            }
        }
    }

    if (ch != 'n' && ch != 'N' && ch != 'p' && ch != 'P')
    {
        printf("Invalid choice.\n");
        return;
    }

    printf("Records sorted successfully.\n");
}
