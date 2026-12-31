/*
  Implement a program to perform insertion & deletion operation in circular queue. 
*/ 

#include <iostream>
using namespace std;

#define SIZE 5

struct CircularQueue {
    int arr[SIZE];
    int front;
    int rear;

    CircularQueue() : front(-1), rear(-1) {}
};

bool isFull(CircularQueue* q)
{
    return (q->rear + 1) % SIZE == q->front;
}

bool isEmpty(CircularQueue* q)
{
    return q->front == -1;
}

void enqueue(CircularQueue* q, int value)
{
    if (isFull(q)) {
        cout << "Queue Overflow! Cannot insert the value " << value << endl;
        return;
    }

    if (isEmpty(q))
    {
        q->front = 0;
    }

    q->rear = (q->rear + 1) % SIZE;
    q->arr[q->rear] = value;
    cout << "Inserted: " << value << endl;
}

void dequeue(CircularQueue* q)
{
    if (isEmpty(q))
    {
        cout << "Queue Underflow! Queue is empty." << endl;
        return;
    }

    cout << "Deleted: " << q->arr[q->front] << endl;

    if (q->front == q->rear) {
        q->front = -1;
        q->rear = -1;
    }
    else
    {
        q->front = (q->front + 1) % SIZE;
    }   
}

void display(CircularQueue* q)
{
    if (isEmpty(q))
    {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Circular Queue: ";
    int i = q->front;

    while (true) {
        cout << q->arr[i] << " ";
        if (i == q->rear) break;
        i = (i + 1) % SIZE;
    }

    cout << endl;
}

int main()
{
    CircularQueue cq;

    enqueue(&cq, 10);
    enqueue(&cq, 20);
    enqueue(&cq, 30);
    enqueue(&cq, 40);
    enqueue(&cq, 50);

    display(&cq);

    dequeue(&cq);
    dequeue(&cq);

    enqueue(&cq, 60);
    enqueue(&cq, 70);

    display(&cq);

    return 0; 
}