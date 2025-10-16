#include <stdio.h>
#define SIZE 5
int queue[SIZE];
int front = -1, rear = -1;
void enqueue(int n) 
{
  if (rear == SIZE - 1)
    printf("Toll Booth is full!\n");
  else 
  {
    if (front == -1) 
      front = 0;
    queue[++rear] = n;
  }
  printf("Vehicle %d entered the toll booth.\n",n);
}
void dequeue() 
{
  if (front == -1 || front > rear)
    printf("No vehicles in toll booth!\n");
  else
    printf("Vehicle %d left toll booth.\n", queue[front++]);
}
void display() 
{
  if (front == -1)
    printf("Toll Booth empty.\n");
  else 
  {
    printf("Toll Booth:\n");
    for (int i = front; i <= rear; i++)
    {
      printf("Vehicle %d ", queue[i]);
      printf("\n");
    }
  }
}
int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);
    printf("\n");
    display();
    printf("\n");
    dequeue();
    printf("\n");
    display();
    return 0;
}
