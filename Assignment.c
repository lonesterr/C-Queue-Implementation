#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Fixed: Explicitly declared 'int x'
void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("The Q is full!! \n");
    } 
    else {
        // If inserting the very first element, set front to 0
        if (front == -1) front = 0;
        
        rear++;
        queue[rear] = x;
        printf("%d has been Queued! \n", x);
    }
}

// Changed return type to int since it returns a value
int dequeue() {
    // Check if the queue is fundamentally empty
    if (front == -1 || front > rear) {
        printf("The Q is Empty!! \n");
        // Reset pointers back to initial state
        front = rear = -1;
        return -1; 
    } 
    else {
        // Fixed: Grab the data at 'front' FIRST
        int x = queue[front]; 
        front++; // Move front forward AFTER extracting the data
        
        printf("%d has been dequeued! \n", x);
        return x;
    }
}

int main(int argc, char** argv) {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60); // Will correctly print: "The Q is full!!"
    
    printf("\n--- Starting Dequeue Operations ---\n\n");
    
    dequeue(); // Dequeues 10
    dequeue(); // Dequeues 20
    dequeue(); // Dequeues 30
    dequeue(); // Dequeues 40
    dequeue(); // Dequeues 50
    dequeue(); // Will correctly print: "The Q is Empty!!"
    
    return 0;
}