#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* link;
}*head = NULL;
typedef struct Node snode;

snode* createNode(int);


void insertbeg(int);
void insertend(int);
void insertbefore(int, int);
void insertafter(int, int);

int deletebeg();
int deteleend();
int deleteValue(int);
void display();

int main(){
    int choice1, choice2, item, loc;
    printf("Operations : \n\t1.Insert a value \n\t2.Delete index \n\t3.Delete value \n\t4.Display \n\t5.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice1);
        switch(choice1){
            case 1 : printf("Enter the value to be inserted : ");
                     scanf("%d", &item);
                     printf("Enter position to be inserted (1.Beginning/2.End/3.Before a given node/4.After a given node)");
                     scanf("%d", choice2);
                     switch(choice2){
                        case 1 : insertbeg(item);
                                 break;
                        case 2 : insertend(item);
                                 break;
                        case 3 : printf("Before which node?  ");
                                 scanf("%d", &loc);
                                 insertbefore(item, loc);
                                 break;
                        case 4 : printf("After which node?  ");
                                 scanf("%d", &loc);
                                 insertafter(item, loc);
                                 break;
                        default : printf("Invalid choice");
                     }
                     break;
        
            case 2 : printf("Enter the position to be deleted(1.Beginning/2.End): ");
                     scanf("%d", &loc);
                     switch(loc){
                        case 1 : printf("Deleted %d \n",deletebeg());
                                 break;
                        case 2 : printf("Deleted %d \n",deleteend());
                                 break;
                        default : printf("Invalid choice");
                     }
                     break;
            
            case 3 : printf("Enter the value to be deleted : ");
                     scanf("%d", &item);
                     printf("Deleted %d \n",deleteValue(item));
                     break;

            case 4 : display();
                     break;

            case 5 : printf("\nExiting program...");
                     break;

            default : printf("Invalid choice");

        }
    }
}


void insertbeg(int item){

}

