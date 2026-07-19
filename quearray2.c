//Deleting smallest value

#include<stdio.h>
#include<stdlib.h>

#define MAX 20
int que[MAX];
int front = -1, rear = -1;

void enQue(int);
int deQue();
int peek();
void display();
int deleteMin();

void main(){
    int choice, item;
    printf("Operations : \n\t1.Enqueue \n\t2.Dequeue \n\t3.Peek \n\t4.Display \n\t5.Delete smallest element \n\t6.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : if(rear == MAX-1)
                        printf("Queue overflow \n");
                     else{
                        printf("Enter the value to be inserted : ");
                        scanf("%d", &item);
                        enQue(item);
                     }
                     break;

            case 2 : if(front == -1 || rear < front )
                        printf("Queue underflow \n");
                     else
                        printf("%d deleted \n", deQue());
                     break;

            case 3 : if(front == -1 || rear < front )
                        printf("Queue underflow \n");
                     else
                        printf("Element at front is %d \n", peek());
                     break;

            case 4 : if(front == -1 || rear < front )
                        printf("Queue underflow \n");
                     else{
                        printf("The queue is \n");
                        display();
                     }
                     break;

            case 5 : if(front == -1 || rear < front )
                        printf("Queue underflow \n");
                     else
                        printf("Deleted minimum element %d \n", deleteMin());
                     break;

            case 6 : printf("\nExiting program...");
                     exit(0);

            default : printf("Invalid choice \n");
        }
    }
}

void enQue(int item){
    que[++rear] = item;
    if(front == -1)
        front = 0;
}

int deQue(){
    return que[front++];
}

int peek(){
    return que[front];
}

void display(){
    for(int i = front ; i<= rear ; i++)
        printf("%d\t", que[i]);
    printf("\n");
}

int deleteMin(){
    int min = que[front];
    int index = front;

    for(int i = front+1 ; i <= rear ; i++){
        if(que[i] < min){
            min = que[i];
            index = i;
        }
    }

    for(int i = index ; i < rear ; i++){
        que[i] = que[i+1];
    }
    rear--;

    return min;
}