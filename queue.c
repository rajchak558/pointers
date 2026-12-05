
/*Write a program to implement  circular queue by using array
To perform following operations

insertion 
deletion
display
*/

#define size 5
int circular_queue[size];
int front=-1;
int rear=-1;


  void insertion(int item){
    if ((front==0 && rear==size-1) || (front=rear+1)){
      printf("overflow");
      return 0;
    }
    else if (front ==-1){
      front=0;
      rear=0;

    }
    else if(front!=0 && rear==size+1){
      rear=0;
    }
    else{
      rear++;
    }
    circular_queue[rear]=item;
    display();
  }
  void deletion(){
    if (front=-1){
      printf("underflow");
      return 0;
    }
    print("%d", &circular_queue[front]);
    if(front=rear){
      front=1;
      rear=1;
    }
    else if (front=size-1){
      front=0;
    }
    else{
      front+=1;
    }
    display();

  }
  
  void display(){
    if (front = -1)
    {
      printf("underflow");
      return 0;
    }
    if (front> rear){
      for(int i=front;i<=size-1;i++){
      printf("\t %d",&circular_queue[i]);
      }
      for (int i = 0; i <= rear; i++){
      printf("\t %d", &circular_queue[i]);
      } 
    }
    else{
      for (int i = front; i <= rear; i++)
      {
        printf("\t %d", &circular_queue[i]);
      }
    }
   
  }
main(){
   int circular_queue={10, 20, 30};
   insertion(50);
   deletion();
   deletion();
   display();
   insertion(60);
   deletion();
  return 0;
}
