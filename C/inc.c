#include <stdio.h>
#include <stdlib.h>

// Self-referential structure
struct Node {
    int data;
    struct Node *next;
};

/**
 * Creates a linked list from an array and returns the head pointer.
 * @param B The array of integers.
 * @param n The size of the array.
 * @return A pointer to the head of the newly created list.
 */
struct Node* create(int B[], int n) {
    if (n == 0) return NULL; // Handle empty array

    struct Node *head, *t, *last;
    
    // Create the first node
    head = (struct Node *)malloc(sizeof(struct Node));
    head->data = B[0];
    head->next = NULL;
    last = head;

    // Create and link the remaining nodes
    for (int i = 1; i < n; i++) {
        t = (struct Node*)malloc(sizeof(struct Node));
        t->data = B[i];
        t->next = NULL;
        last->next = t; // Link the previous node to this new node
        last = t;       // Move 'last' to this new node
    }
    
    return head; // Return the head to the caller
}

/**
 * Iteratively displays the linked list.
 * (This is the same as your original function)
 * @param p A pointer to the node to start displaying from (usually head).
 */
void DisplayIterative(struct Node *p) {
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

/**
 * Recursively displays the linked list.
 * @param p A pointer to the node to start displaying from (usually head).
 */
void DisplayRecursive(struct Node *p) {
    if (p != NULL) {
        printf("%d ", p->data);     // Print data before the recursive call
        DisplayRecursive(p->next);  // Recursive call for the rest of the list
    }
    // (If you move printf *after* the recursive call, it prints the list in reverse!)
}

int main() {
    int A[] = {3, 5, 7, 10, 25, 8, 32, 2};
    
    // 'head' is now a local variable in main.
    struct Node *head = NULL;
    
    // 'create' returns the pointer to the first node.
    head = create(A, 8); 

    printf("Iterative Display: ");
    DisplayIterative(head);
    
    printf("Recursive Display: ");
    DisplayRecursive(head);
    printf("\n");
    
    // In a real program, you would also write a 'freeList'
    // function here to prevent memory leaks.

    return 0;
}
