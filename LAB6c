#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void display(struct Node* head) {
    if (head == NULL) {
        printf("Empty\n");
        return;
    }
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// ================= STACK OPERATIONS (LIFO) =================
struct Node* top = NULL;

void push(int data) {
    struct Node* newNode = createNode(data);
    newNode->next = top;
    top = newNode;
    printf("Pushed %d to Stack\n", data);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }
    struct Node* temp = top;
    printf("Popped %d from Stack\n", top->data);
    top = top->next;
    free(temp);
}

// ================= QUEUE OPERATIONS (FIFO) =================
struct Node *front = NULL, *rear = NULL;

void enqueue(int data) {
    struct Node* newNode = createNode(data);
    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Enqueued %d to Queue\n", data);
}

void dequeue() {
    if (front == NULL) {
        printf("Queue Underflow!\n");
        return;
    }
    struct Node* temp = front;
    printf("Dequeued %d from Queue\n", front->data);
    front = front->next;
    if (front == NULL) {
        rear = NULL; // Queue is now empty
    }
    free(temp);
}

int main() {
    printf("--- Stack Simulation ---\n");
    push(10);
    push(20);
    push(30);
    printf("Current Stack: ");
    display(top);
    pop();
    printf("Stack after Pop: ");
    display(top);

    printf("\n--- Queue Simulation ---\n");
    enqueue(100);
    enqueue(200);
    enqueue(300);
    printf("Current Queue: ");
    display(front);
    dequeue();
    printf("Queue after Dequeue: ");
    display(front);

    return 0;
}
