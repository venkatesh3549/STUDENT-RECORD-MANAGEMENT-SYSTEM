//reverse nodes
#include"student.h"
 void reverserec(sll **headptr)
 {
    sll *prev = NULL;
    sll *cur = *headptr;
     while (cur)
     {
        sll *next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
     }
      *headptr = prev;
 }