#include <stdio.h>
#define SIZE 5
int stack[SIZE];
int top = -1;
void push(int n) 
{
  if (top == SIZE - 1)
    printf("Parking full!\n");
  else
  {
    stack[++top] = n;
    printf("Vehicle %d entered the parking.\n",n);
  }
}
void pop() 
{
  if (top == -1)
    printf("No vehicles to remove!\n");
  else
    printf("Vehicle %d left the parking.\n", stack[top--]);
}
void display()
{
  printf("Vehicles in parking: \n");
  for(int i = 0; i <= top; i++)
  {
    printf("Vehicle %d ", stack[i]);
    printf("\n");
  }
}
int main() {
    push(1);
    push(2);
    push(3);
    printf("\n");
    display();
    printf("\n");
    pop();
    printf("\n");
    display();
    return 0;
}
