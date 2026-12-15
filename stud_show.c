//display nodes
#include "student.h"
void displaynode(sll *head)
{
    if (!head)
   {
        printf("No student records.\n");
        return;
    }
    printf("Roll\tName\tPercentage\n");
    while (head)
    {
        printf("%d\t%s\t%.2f\n",
               head->rollno,
               head->name,
               head->percentage);
               head = head->next;
 }
}
