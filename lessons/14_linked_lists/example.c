#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

static bool push_front(Node **head, int value) {
    Node *node = malloc(sizeof *node);
    if (node == NULL) {
        return false;
    }
    node->value = value;
    node->next = *head;
    *head = node; // Updating the caller's pointer requires a pointer to it.
    return true;
}

static void destroy_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next; // Save the next address before freeing head.
        free(head);
        head = next;
    }
}

int main(void) {
    Node *head = NULL;
    for (int value = 1; value <= 3; value++) {
        if (!push_front(&head, value)) {
            destroy_list(head);
            fputs("Allocation failed.\n", stderr);
            return 1;
        }
    }
    for (const Node *node = head; node != NULL; node = node->next) {
        printf("%d%s", node->value, node->next == NULL ? "\n" : " -> ");
    }
    destroy_list(head);
    return 0;
}
