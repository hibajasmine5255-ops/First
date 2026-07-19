//Deleting Even values

#include<stdio.h>
#include<stdlib.h>

#define MAX 20
int que[MAX];
int front = -1, rear = -1;

void enQue(int);
int deQue();
int peek();
void display();
void deleteEven();

void main(){
    int choice, item;
    printf("Operations : \n\t1.Enqueue \n\t2.Dequeue \n\t3.Peek \n\t4.Display \n\t5.Delete Even elements \n\t6.Exit \n");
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
                        deleteEven();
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

void deleteOdd(){
    for(int i = front; i <= rear; i++){
        if(que[i]%2 == 0){
            printf("Deleted %d \n", que[i]);

            for(int j = i; j < rear ; j++)
                que[j] = que[j+1];

            rear--;
            i--;
        }
    }
}