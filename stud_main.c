//stud_main
#include <stdio.h>
#include "student.h"
int main(void) {
    sll *headptr = NULL;
    char op;
    loadfile(&headptr);
    while (1) {
        printf("\n****** STUDENT RECORD MENU ******\n");
          printf("a/A : Add new record\n");
          printf("d/D : Delete a record\n");
          printf("s/S : Show the list\n");
          printf("m/M : Modify a record\n");
          printf("v/V : Save records\n");
          printf("e/E : Exit\n");
          printf("t/T : sort thr list\n");
          printf("l/L : Delete all the records\n");
          printf("r/R : Reverse the list\n");
        printf("Enter your choice: ");
        if (scanf(" %c", &op) != 1) break;
        switch (op) {
            case 'a': case 'A': newnode(&headptr); break;
            case 'd': case 'D': deletenode(&headptr); break;
            case 's': case 'S': displaynode(headptr); break;
            case 'm': case 'M': modifynode(&headptr); break;
            case 'v': case 'V': savefile(headptr); break;
            case 't': case 'T': sortrec(&headptr); break;
            case 'l': case 'L': deleteall(&headptr); break;
            case 'r': case 'R': reverserec(&headptr);  printf("List reversed."); break;
            case 'e': case 'E': {
                char ans;
                printf("Save before exit? (y/n): ");
                scanf(" %c", &ans);
                if (ans == 'y' || ans == 'Y') {
		savefile(headptr);
		}
                deleteall(&headptr);
                return 0;
            }
            default: printf("Invalid choice.");
        }
    }
    deleteall(&headptr);
    return 0;
}
