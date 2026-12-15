//add new node
#include "student.h"
static sll *findroll(sll *p, int r) {
    while (p) {
        if (p->rollno == r)
        return p;
        p = p->next; }
        return NULL;
}
void newnode(sll **headptr) {
    sll *node = malloc(sizeof *node), *p;
    int roll = 1;
    if (!node) {
        printf("Memory allocation failed.");
        return; }
    while (findroll(*headptr, roll))
        roll++;
    node->rollno = roll;
    node->next = NULL;
    printf("Assigned roll: %d\nName : ", roll);
    if (scanf("%s", node->name) != 1) {
        free(node);
        return;
        }
    printf("Percentage (0-100): ");
    if (scanf("%f", &node->percentage) != 1 || node->percentage < 0 || node->percentage > 100) {
        printf("Invalid percentage.");
        free(node);
        return;
    }
    if (!*headptr)
        *headptr = node;
    else {
        p = *headptr;
        while (p->next)
        p = p->next;
        p->next = node; }
    printf("Record added.");
}
