#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next, *prev;
}*head = NULL, *tail = NULL;
typedef struct Node snode;

snode* createNode(int);
void insertFront(int);
void insertBack(int);

int deleteFront();
int deleteBack();

void forward();
void backward();


int main(){
    int choice, item;
    printf("Operations : \n\t1.Insert at front \n\t2.Inserta at back \n\t3,Delete at front \n\t4.Delete at back \n\t.Forward traversal \n\t6.Backward traversal \n\t7.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : printf("Enter value to be inserted : ");
                     scanf("%d", &item);
                     insertFront(item);
                     break;
            case 2 : printf("Enter value to be inserted : ");
                     scanf("%d", &item);
                     insertBack(item);
                     break;
            case 3 : if(head == NULL)
                        printf("Linked list is empty \n");
                     else{
                        printf("Deleted %d \n",deleteFront());
                     }
                     break;
            case 4 : if(head == NULL)
                        printf("Linked list is empty \n");
                     else{
                        printf("Deleted %d \n",deleteBack());
                     }
                     break;
            case 5 : printf("Forward traversal : ");
                     forward();
                     break;
            case 6 : printf("Forward traversal : ");
                     backward();
                     break;
            case 7 : printf("\nExiting program...");
                     exit(0);
            default : printf("Invalid choice \n");

        }
    }
    return 0;
}

snode* createNode(int item){
    snode* temp = (snode*)malloc(sizeof(snode));
    if(temp == NULL){
        printf("Memory not allocated \n");
        return NULL;
    }

    temp->data = item;
    temp->next = temp->prev = NULL;
    return temp;
}


void insertFront(int item){
    if(head == NULL){
        head = createNode(item);
        tail = head;
    }

    else{
        snode* temp = createNode(item);
        head->prev = temp;
        temp->next = head;
        head = temp;
    }
}

void insertBack(int item){
    if (head == NULL){
        head = createNode(item);
        tail = head;
    }

    else{
        snode* temp = createNode(item);
        temp->prev = tail;
        tail->next = temp;
        tail = temp; 
    }
}

int deleteFront(){
    snode* temp = head;
    int value = temp->data;
    
    if(head == tail){
        head = tail = NULL;
    }

    else{
        head = head->next;
        head->prev = NULL;

    }

    free(temp);

    return value;
}

int deleteBack(){
    snode* temp = tail;
    int value = temp->data;

    if(head == tail){
        head = tail = NULL;
    }

    else{
        tail = tail->prev;
        tail->next = NULL;
    }

    free(temp);
    
    return value;
}

void forward(){
    snode* temp;
    for(temp = head ; temp != NULL ; temp = temp->next)
        printf("%d\t", temp->data);
    printf("\n");
}

void backward(){
    snode* temp;
    for(temp = tail ; temp != NULL ; temp = temp->prev)
        printf("%d\t", temp->data);
    printf("\n");
}



