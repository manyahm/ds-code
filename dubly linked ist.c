#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node* head = NULL;

void create(int val) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val; n->next = NULL;
    if (!head) { n->prev = NULL; head = n; return; }
    struct Node* t = head;
    while (t->next) t = t->next;
    t->next = n; n->prev = t;
}

void insertLeft(int target, int val) {
    struct Node* t = head;
    while (t && t->data != target) t = t->next;
    if (!t) { printf("Target not found\n"); return; }
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val; n->next = t; n->prev = t->prev;
    if (t->prev) t->prev->next = n;
    else head = n;
    t->prev = n;
}


void deleteVal(int val) {
    struct Node* t = head;
    while (t && t->data != val) t = t->next;
    if (!t) { printf("Value not found\n"); return; }
    if (t->prev) t->prev->next = t->next;
    else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
}


void display() {
    for (struct Node* t = head; t; t = t->next)
        printf("%d <-> ", t->data);
    printf("NULL\n");
}

int main() {
    create(10); create(20); create(30);
    display();
    insertLeft(20, 15);
    display();
    deleteVal(20);
    display();
    return 0;
}
