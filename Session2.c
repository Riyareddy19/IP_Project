#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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
int main() {
    addVehicle("Car1");
    addVehicle("Car2");
    addVehicle("Car3");
    printf("\n");
    display();
    printf("\n");
    removeVehicle();
    printf("\n");
    display();
    return 0;
}