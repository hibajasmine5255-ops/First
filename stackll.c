#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* link;
}*top = NULL;
typedef struct Node snode;

void push(int);
int pop();
int peek();
void display();

int main() {
    int choice, item;
    printf("Operations : \n\t1.Push \n\t2.Pop \n\t3.Peek \n\t4.Display \n\t5.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : printf("Enter the value to be pushed : ");
                     scanf("%d", &item);
                     push(item);
                     break;

            case 2 : if(top == NULL)
                        printf("Stack underflow \n");
                     else
                        printf("Popped value is %d \n", pop());
                     break;

            case 3 : if(top == NULL)
                        printf("Stack underflow \n");
                     else
                        printf("Topmost element is %d \n", peek());
                     break;

            case 4 : if(top == NULL)
                        printf("Stack underflow \n");
                     else{
                        printf("The stack is : \n");
                        display();
                     }
                     break; 

            case 5 : printf("\nExiting program...");
                     exit(0);

            default : printf("Invalid choice \n");
        }
    }
    return 0;
}


void push(int item){
    snode* temp = (snode*)malloc(sizeof(snode));
    if(temp == NULL){
        printf("Memory not allocated \n");
        return;
    }

    temp->data = item;
    temp->link = top;
    top = temp;
}

int pop(){
    snode* temp = top;
    int value = temp->data;

    top = top->link;
    free(temp);
    return value;
}

int peek(){
    return top->data;
}

void display(){
    snode* temp = top;

    while(temp != NULL){
        printf("%d\n", temp->data);
        temp = temp->link;
    }
}