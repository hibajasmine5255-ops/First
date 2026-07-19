#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* link;
}*head = NULL;
typedef struct Node snode;

snode* createNode(int);
void insert(int);
int deleteVal(int);
int deleteLoc(int);
void display();

int main(){
    int choice, item, loc, deleted;
    printf("Operations : \n\t1.Insert a node\n\t2.Delete a node\n\t3.Delete a location \n\t4.Display \n\t5.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : printf("Enter the value to be inserted : ");
                     scanf("%d", &item);
                     insert(item);
                     break;

            case 2 : printf("Enter the value to be deleted : ");
                     scanf("%d", &item);

                     deleted = deleteVal(item);
                     if(deleted == -1)
                        printf("%d is not in the linked list \n");
                     else
                        printf("Deleted %d \n",deleted);
                     break;

            case 3 : printf("Enter the position to be deleted : ");
                     scanf("%d", &loc);

                     deleted = deleteLoc(loc);
                     if(deleted == -1)
                        printf("Invalid position \n");
                     else
                        printf("Deleted %d \n",deleted);
                     break;

            case 4 : display();
                     break;

            case 5 : printf("\nExiting program...");
                     exit(0);

            default : printf("Invalid choice \n");
        }
    }
}

snode* createNode(int item){
    snode* temp = (snode*)malloc(sizeof(snode));
    if(temp == NULL){
        printf("Memory not allocated \n");
        return NULL;
    }

    temp->data = item;
    temp->link = NULL;
    return temp;
}

void insert(int item){
    snode* temp;
    if (head == NULL){
        head = createNode(item);
    }
    else{
        for(temp = head ; temp->link != NULL ; temp = temp->link);
        temp->link = createNode(item);
    }
}

int deleteVal(int item){
    int value;

    if(head == NULL)
        return -1;


    snode* temp = head;
    snode* prev = NULL;


    if(head->data == item){
        value = head->data;
        head = head->link;
        free(temp);
        return value;
    }

    
    while(temp != NULL && temp->data != item){
        prev = temp;
        temp = temp->link;
    }

    if(temp == NULL )
        return -1;
    
    else{
        value = temp->data;
        prev->link = temp->link;
        free(temp);
        return value;
    }
}

int deleteLoc(int loc){
    if(head == NULL || loc <= 0)
        return -1;

    snode* temp = head;
    snode* prev = NULL;
    
    for(int k = 1 ; k < loc && temp != NULL ; k++){
        prev = temp;
        temp = temp->link;
    }

    if(temp == NULL)
        return -1;

    int value = temp->data;

    if(prev == NULL)
        head = head->link;
    else
        prev->link = temp->link;

    free(temp);
    return value;
}


void display(){
    snode* temp = head;

    while(temp != NULL){
        printf("%d\t", temp->data);
        temp = temp->link;
    }
}