#include <stdio.h>
#include <stdlib.h>

// Define node structure
struct node {
    int data;
    struct node *link;
};

// Head pointer for the list
struct node *head = NULL;

// 1. Add node at the end
void add_at_end(int data) {
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    if (head == NULL) {
        head = temp;
    } else {
        struct node *ptr = head;
        while (ptr->link != NULL)
            ptr = ptr->link;
        ptr->link = temp;
    }
    printf("Node with value %d inserted at end.\n", data);
}

// 2. Insert at beginning
void add_at_begin(int data) {
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->link = head;
    head = temp;
    printf("Node with value %d inserted at beginning.\n", data);
}

// 3. Insert at specific position
void add_at_pos(int data, int pos) {
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1) {
        add_at_begin(data);
        return;
    }

    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;

    struct node *ptr = head;
    for (int i = 1; i < pos - 1 && ptr != NULL; i++) {
        ptr = ptr->link;
    }

    if (ptr == NULL) {
        printf("Position out of range.\n");
        free(temp);
        return;
    }

    temp->link = ptr->link;
    ptr->link = temp;
    printf("Node with value %d inserted at position %d.\n", data, pos);
}

// 4. Delete from beginning
void delete_from_begin() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node *temp = head;
    head = head->link;
    printf("Deleted node with value %d from beginning.\n", temp->data);
    free(temp);
}

// 5. Delete from end
void delete_from_end() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (head->link == NULL) {
        printf("Deleted node with value %d from end.\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    struct node *temp = head;
    while (temp->link->link != NULL)
        temp = temp->link;

    printf("Deleted node with value %d from end.\n", temp->link->data);
    free(temp->link);
    temp->link = NULL;
}

// 6. Delete at specific position
void delete_from_pos(int pos) {
    if (head == NULL || pos < 1) {
        printf("Invalid operation.\n");
        return;
    }

    if (pos == 1) {
        delete_from_begin();
        return;
    }

    struct node *prev = head;
    for (int i = 1; i < pos - 1 && prev != NULL; i++) {
        prev = prev->link;
    }

    if (prev == NULL || prev->link == NULL) {
        printf("Position out of range.\n");
        return;
    }

    struct node *temp = prev->link;
    prev->link = temp->link;
    printf("Deleted node with value %d from position %d.\n", temp->data, pos);
    free(temp);
}

// 7. Traverse the list
void traverse() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node *ptr = head;
    printf("Linked List: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->link;
    }
    printf("NULL\n");
}

// 8. Count the nodes
void count_nodes() {
    int count = 0;
    struct node *ptr = head;

    while (ptr != NULL) {
        count++;
        ptr = ptr->link;
    }
    printf("Total nodes: %d\n", count);
}

// 9. Delete entire list
void delete_list() {
    struct node *temp = head;
    while (temp != NULL) {
        struct node *next = temp->link;
        free(temp);
        temp = next;
    }
    head = NULL;
    printf("Entire list deleted.\n");
}

// 10. Reverse the list
void reverse_list() {
    struct node *prev = NULL, *current = head, *next = NULL;

    while (current != NULL) {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }

    head = prev;
    printf("List reversed.\n");
}

// ---------------- Menu-driven main() ------------------
int main() {
    int choice, value, pos;

    while (1) {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Insert at End\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Traverse List\n");
        printf("8. Count Nodes\n");
        printf("9. Delete Entire List\n");
        printf("10. Reverse List\n");
        printf("11. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                add_at_end(value);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                add_at_begin(value);
                break;
            case 3:
                printf("Enter position: ");
                scanf("%d", &pos);
                printf("Enter value: ");
                scanf("%d", &value);
                add_at_pos(value, pos);
                break;
            case 4:
                delete_from_begin();
                break;
            case 5:
                delete_from_end();
                break;
            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                delete_from_pos(pos);
                break;
            case 7:
                traverse();
                break;
            case 8:
                count_nodes();
                break;
            case 9:
                delete_list();
                break;
            case 10:
                reverse_list();
                break;
            case 11:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}
