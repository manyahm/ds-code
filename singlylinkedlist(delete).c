#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;


void create() {
    struct node *newnode, *temp;
    int choice = 1;

    while (choice) {
        newnode = malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }

        printf("Continue? (1/0): ");
        scanf("%d", &choice);
    }
}

void delete_first() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty\n");
    } else {
        temp = head;
        head = head->next;
        free(temp);
        printf("First element deleted\n");
    }
}

void delete_element() {
    struct node *temp, *prev;
    int value;

    printf("Enter element to delete: ");
    scanf("%d", &value);

    temp = head;
    prev = NULL;

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element not found\n");
    } else if (prev == NULL) {
        head = temp->next;
        free(temp);
        printf("Element deleted\n");
    } else {
        prev->next = temp->next;
        free(temp);
        printf("Element deleted\n");
    }
}

void delete_last() {
    struct node *temp, *prev;

    if (head == NULL) {
        printf("List is empty\n");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last element deleted\n");
    } else {
        temp = head;

        while (temp->next != NULL) {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;
        free(temp);
        printf("Last element deleted\n");
    }
}

void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
    } else {
        printf("Linked List: ");

        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n1. Create\n");
        printf("2. Delete First\n");
        printf("3. Delete Specified Element\n");
        printf("4. Delete Last\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: create(); break;
            case 2: delete_first(); break;
            case 3: delete_element(); break;
            case 4: delete_last(); break;
            case 5: display(); break;
            case 6: exit(0);
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}
