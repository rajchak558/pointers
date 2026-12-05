/* Write a program to implement linked queue
To operate following operations

    insertion
        deletion
            display
*/
#include<stdio.h>
#include<stdlib.h>
    struct node
{
  int data;
  struct node *next;
};
struct node* front=NULL;
struct node *rear = NULL;
void enqueue(int item){
    struct  node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=item;
    if(front==NULL){
      front=rear=newnode;
      front->next=rear->next=NULL;
    }
    else{
      rear->next=newnode;
      rear=newnode;
      rear->next=NULL;
    }
    
}
void dequeue(){
  if (front==NULL){
    printf("Underflow");
  }
  else{
    struct node*ptr=front;
    front=front->next;
    free(ptr);
  }
}
void display(){
    if(front==NULL){
      printf("Underflow");
    }
    else{
      struct node *ptr = front;
      while(ptr!= NULL){
        printf("%d ",ptr->data);
        ptr=ptr->next;
      }
    }
      printf("NULL \n");
    }
    
int main()
{
  int ch, item;
do{
printf("\n1 for enqueue\n2 for dequeue\n3 for display\n4 for exit\n");
printf("Enter your choice: ");
scanf("%d",&ch);
switch(ch) {
  case 1:
    printf("Enter item to insert: ");
    scanf("%d", &item);
    enqueue(item);
    break;
  case 2:
    dequeue();
    break;
  case 3:
    display();
    break;
  case 4:
    exit(0);
  default:
    printf("Wrong choice!\n");
  }
}
  while (ch != 4);
  return 0;
}
