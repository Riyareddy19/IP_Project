#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5
#define MAX 5
// LANE MODULE
struct Node {
    char vehicle[10];
    struct Node* next;
};
struct Node* head = NULL, *temp, *newNode;
void addVehicle(char a[]) 
{
  newNode = (struct Node*)malloc(sizeof(struct Node));
  strcpy(newNode->vehicle, a);
  newNode->next = NULL;
  if (head == NULL) 
  {
    head = temp = newNode;
  }
  else{
    temp->next = newNode;
    temp = newNode;
  }
  printf("%s added to the lane.\n",a);
}

void removeVehicle() 
{
  if (head == NULL)
    printf("No vehicles in lane.\n");
  else {
    temp = head;
    printf("%s removed from the lane.\n",head->vehicle);
    head = head->next;
    free(temp);
  }
}
void display() 
{
  temp = head;
  if (temp == NULL)
    printf("No vehicles in lane.\n");
  else{
    printf("Lane: ");
    while (temp != NULL) {
        printf("%s -> ", temp->vehicle);
        temp = temp->next;
    }
    printf("NULL\n");
  }
}
// PARKING MODULE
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
void display1()
{
  printf("Vehicles in parking: \n");
  for(int i = 0; i <= top; i++)
  {
    printf("Vehicle %d ", stack[i]);
    printf("\n");
  }
}
// TOLL MODULE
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
void display2() 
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
// NAVIGATION MODULE
struct Node1 {
    char city[20];
    struct Node1* left;
    struct Node1* right;
};
struct Node1* newNode1(char city[]) {
    struct Node1* node1 = (struct Node1*)malloc(sizeof(struct Node1));
    strcpy(node1->city, city);
    node1->left = node1->right = NULL;
    return node1;
}

void inorder(struct Node1* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%s -> ", root->city);
        inorder(root->right);
    }
}
// ROUTE MODULE
int adj[MAX][MAX] = {
    {0, 1, 1, 0, 0},
    {1, 0, 1, 1, 0},
    {1, 1, 0, 0, 1},
    {0, 1, 0, 0, 1},
    {0, 0, 1, 1, 0}
};

void bfs(int start) {
    int visited[MAX] = {0};
    int queue[MAX];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("\nBFS Traversal starting from node %d: ", start);
    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);

        for (int i = 0; i < MAX; i++) {
            if (adj[node][i] == 1 && visited[i] == 0) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

void dfsUtil(int node, int visited[]) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < MAX; i++) {
        if (adj[node][i] == 1 && visited[i] == 0) {
            dfsUtil(i, visited);
        }
    }
}

void dfs(int start) {
    int visited[MAX] = {0};
    printf("\nDFS Traversal starting from node %d: ", start);
    dfsUtil(start, visited);
    printf("\n");
}

int main() {
    printf("\n\n=== SkyTrack+ Final Integration ===\n");
    int choice;
    do{
      printf("\n1.Lane Module\n2.Parking Module\n3.Toll Module\n4.Navigation Module\n5.Route Module\n6.Exit\n\n");
      printf("Enter your choice: ");
      scanf("%d",&choice);
      switch(choice)
      {
        case 1:
            printf("\nLinked List lane system running...\n\n"); 
            addVehicle("Car1");
            addVehicle("Car2");
            addVehicle("Car3");
            printf("\n");
            display();
            printf("\n");
            removeVehicle();
            printf("\n");
            display();
            break;
        case 2:
            printf("\nStack-based parking system running...\n\n"); 
            push(1);
            push(2);
            push(3);
            printf("\n");
            display1();
            printf("\n");
            pop();
            printf("\n");
            display1();   
            break;     
        case 3:
            printf("\nQueue-based toll system active...\n\n");
            enqueue(1);
            enqueue(2);
            enqueue(3);
            printf("\n");
            display2();
            printf("\n");
            dequeue();
            printf("\n");
            display2();
            break;
        case 4:
            printf("\nTree based city navigation module active...\n\n");
            struct Node1* root = newNode1("Hyderabad");
            root->left = newNode1("Delhi");
            root->right = newNode1("Mumbai");
            root->left->left = newNode1("Calcutta");
            root->left->right = newNode1("Chennai");
            printf("City traversal (Inorder): ");
            inorder(root);
            printf("\n");
            break;
        case 5:
            printf("\nGraph based route navigation module active...\n\n");
            printf("0-Market  1-Hospital  2-School  3-Metro  4-Railway Station  5-Airport\n\n");
            printf("Shotest Route Path :\n");
            bfs(2);
            dfs(0);
            printf("\n");
            break;
        case 6:
            printf("\nExiting the Application....\n");
            break;
        default:
            printf("Ivalid Choice!!!\n");
      }
    }while (choice != 6);
    
    printf("\n=== System integration complete! ===\n\n");
    return 0;
}
