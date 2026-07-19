#include<stdio.h>
#include<stdlib.h>

#define MAX 20
int stack[MAX];
int top = -1;

void push(int);
int pop();
int peek();
void display();

int main(){
    int choice, item;
    printf("Operations : \n\t1.Push \n\t2.Pop \n\t3.Peek \n\t4.Display \n\t5.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : if(top == MAX-1)
                        printf("Stack overflow \n");
                     else{
                        printf("Enter the value to be pushed : ");
                        scanf("%d", &item);
                        push(item);
                     }
                     break;

            case 2 : if(top == -1)
                        printf("Stack underflow \n");
                     else
                        printf("Popped value is %d \n", pop());
                     break;

            case 3 : if(top == -1)
                        printf("Stack underflow \n");
                     else
                        printf("Topmost element is %d \n", peek());
                     break;

            case 4 : if(top == -1)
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
    stack[++top] = item;
}

int pop(){
    return stack[top--];
}

int peek(){
    return stack[top];
}

void display(){
    for(int i=top ; i>=0 ; i--)
        printf("%d\n", stack[i]);
}