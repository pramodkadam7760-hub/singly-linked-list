#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct Node {
    int data;
    struct Node *next;
};

// Head pointer (start of the list)
struct Node *head = NULL;

// Function to insert at end
void insertEnd(int value) {
    struct Node *newNode = (struct Node*) malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {          // If list is empty
        head = newNode;
    } else {
        struct Node *temp = head;
        while (temp->next != NULL) {   // Traverse to last node
            temp = temp->next;
        }
        temp->next = newNode;          // Attach new node at end
    }
    printf("Inserted %d\n", value);
}

// Function to delete first occurrence of a value
void deleteValue(int value) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *temp = head;
    struct Node *prev = NULL;

    // If value is at head
    if (temp != NULL && temp->data == value) {
        head = temp->next;
        free(temp);
        printf("Deleted %d\n", value);
        return;
    }

    // Search for value
    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    // Value not found
    if (temp == NULL) {
        printf("%d not found\n", value);
        return;
    }

    prev->next = temp->next; // Remove node
    free(temp);
    printf("Deleted %d\n", value);
}

// Function to display list
void display() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);

    display();

    deleteValue(20);
    display();

    return 0;
}