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

static void destroy_list_and_reset(Node **head) {
    while (*head != NULL) {
        Node *node = *head;
        *head = node->next;
        free(node);
    }
}

static size_t length(const Node *head) {
    size_t count = 0;

    while (head != NULL) {
        count++;
        head = head->next;
    }

    return count;
}

static bool contains(Node *head, int value) {

    while (head != NULL) {
        if (head->value == value) {
            return true;
        }
        head = head->next;
    }
    return false;
}

static bool pop_front(Node **head, int *out_value) {
    if (head == NULL || *head == NULL || out_value == NULL)
        return false;

    Node *front = *head;

    *out_value = front->value;

    *head = front->next;

    free(front);

    return true;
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

    ;
    printf("Contains: %s\n", contains(head, 2) == true ? "Yes" : "No");
    printf("Contains: %s\n", contains(head, 99) == true ? "Yes" : "No");

    printf("Length: %zu\n", length(head));
    int removed;

    if (pop_front(&head, &removed)) {
        printf("Removed: %d\n", removed);
    }

    printf("Length: %zu\n", length(head));
    destroy_list_and_reset(&head);
    return 0;
}
