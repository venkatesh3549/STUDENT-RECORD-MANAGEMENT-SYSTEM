//modify nodes
#include "student.h"
 void modifynode(sll **headptr)
 {
     char ch, name[100];
     int roll;
     float pct;
     sll *p, *target = NULL;
     printf("Modify by R/r)Roll, N/n)Name, P/p)Percentage: ");
     if (scanf(" %c", &ch) != 1)
         return;
     if (ch == 'r' || ch == 'R')
     {
         printf("Roll: ");
         if (scanf("%d", &roll) != 1)
             return;
         for (p = *headptr; p && p->rollno != roll; p = p->next);
         target = p;
     }
     else if (ch == 'n' || ch == 'N')
     {
         printf("Name: ");
        if (scanf("%s", name) != 1)
            return;
        for (p = *headptr; p; p = p->next)
         {
             if (!strcmp(p->name, name))
             {
                 printf("Match roll %d %s %.2f\n",
                        p->rollno, p->name, p->percentage);
             }
         }
         printf("Roll to modify: ");
         if (scanf("%d", &roll) != 1)
             return;
         for (p = *headptr; p && p->rollno != roll; p = p->next);
        target = p;
         if (target && strcmp(target->name, name))
             target = NULL;
      }
       else if (ch == 'p' || ch == 'P')
     {
         printf("Percentage: ");
         if (scanf("%f", &pct) != 1)
             return;
        for (p = *headptr; p; p = p->next)
        {
            if (p->percentage == pct)
            {
                 printf("Match roll %d %s %.2f\n",
                        p->rollno, p->name, p->percentage);
             }
         }
         printf("Roll to modify: ");
         if (scanf("%d", &roll) != 1)
            return;
         for (p = *headptr; p && p->rollno != roll; p = p->next);
         target = p;
         if (target && target->percentage != pct)
            target = NULL;
    }
    else
    {
      printf("Invalid choice.");
        return;
    }
    if (!target)
    {
        printf("Record not found.");
        return;
    }
    printf("New name: ");
    if (scanf("%s", name) != 1)
        return;
    printf("New percentage (0-100): ");
    if (scanf("%f", &pct) != 1 || pct < 0 || pct > 100)
    {
        printf("Invalid percentage.");
        return;
    }
    strcpy(target->name, name);
    target->percentage = pct;
    printf("Record modified.");
}