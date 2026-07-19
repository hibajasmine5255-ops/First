//Deleting Even elements in a queue

#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* link;
}*front = NULL, *rear = NULL;
typedef struct Node snode;

void enQue(int);
int deQue();
int peek();
void display();
void deleteEven();

int main(){
    int choice, item;
    printf("Operations : \n\t1.Enqueue \n\t2.Dequeue \n\t3.Peek \n\t4.Display \n\t5.Delete Even values \n\t6.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : printf("Enter the value to be inserted : ");
                     scanf("%d", &item);
                     enQue(item);
                     break;

            case 2 : if (front == NULL)
                        printf("Queue underflow \n");
                     else
                        printf("%d deleted \n", deQue());
                     break;

            case 3 : if (front == NULL)
                        printf("Queue underflow \n");
                     else
                        printf("Element at the front is %d \n", peek());
                     break;

            case 4 : if (front == NULL)
                        printf("Queue underflow \n");
                     else{
                        printf("The queue is \n");
                        display();
                     }
                     break;

            case 5 : if(front == NULL)
                        printf("Queue underflow \n");
                     else
                        deleteEven();
                     break;

            case 6 : printf("\nExiting program...");
                     exit(0);

            default : printf("Invalid choice \n");
        }
    }
    return 0;
}

void enQue(int item){
    snode* temp = (snode*)malloc(sizeof(snode));
    if(temp == NULL){
        printf("Memory not allocated \n");
        return;
    }
    
    temp->data = item;
    temp->link = NULL;

    if(front == NULL)
        front = temp;
    else
        rear->link = temp;
    rear = temp;
}

int deQue(){
    snode* temp = front;
    int value = temp->data;

    front = front->link;
    if(front == NULL)
        rear = NULL;
        
    free(temp);
    return value;
}

int peek(){
    return front->data;
}

void display(){
    snode* temp = front;
    while(temp != NULL){
        printf("%d\t", temp->data);
        temp = temp->link;
    }
    printf("\n");
}



void deleteEven(){
    snode* temp = front;
    snode* prev = NULL;

    while(temp != NULL){
        if(temp->data % 2 == 0){
            snode* del = temp;

            if(del == front){
                front = front->link;
                temp = front;

                if(front == NULL)
                    rear = NULL;
            }

            else{
                prev->link = temp->link;
                temp = temp->link;

                if(del == rear)
                    rear = prev;
            }

            printf("Deleted %d \n", del->data);
            free(del);
        }

        else{
            prev = temp;
            temp = temp->link;
        }
    }
}

