//Finding leftmost / rightmost elements of each level 

#include<stdio.h>
#include<stdlib.h>

#define MAX 100

struct Node{
    int data;
    struct Node *llink, *rlink;
};
typedef struct Node snode;

snode* createNode(int);
snode* insert(snode*, int);
snode* delete(snode*, int);
snode* findMin(snode*);

void preorder(snode*);

void leftMost(snode*);
void rightMost(snode*);



int main(){
    snode* root = NULL;
    int choice, item, leaf, nodes;
    printf("Operationss : \n\t1.Insert a node \n\t2.Delete a node \n\t3.Preorder traversal \n\t4.Find leftmost elements of each level \n\t5.Find rightmost elements of each level \n\t6.Exit \n");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : printf("Enter the value to be inserted : ");
                     scanf("%d", &item);
                     root = insert(root, item);
                     break;
            case 2 : printf("Enter the value to be deleted : ");
                     scanf("%d", &item);
                     root = delete(root, item);
                     break;
            case 3 : printf("Preorder traversal :\n");
                     preorder(root);
                     break;
            case 4 : leftMost(root);
                     break;
            case 5 : rightMost(root);
                     break;
            case 6 : printf("\nExiting program...");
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
    temp->llink = temp->rlink = NULL;
    return temp;
}

snode* insert(snode* root, int item){
    if(root == NULL){
        root = createNode(item);
        return root;
    }

    if (item < root->data)
        root->llink = insert(root->llink, item);
    else if (item > root->data)
        root->rlink = insert(root->rlink, item);
    else
        printf("Duplicates not allowed");

    return root;
}


snode* delete(snode* root, int item){
    if (root == NULL){
        printf("%d is not in the tree \n", item);
        return root;
    }

    if(item < root->data)
        root->llink = delete(root->llink, item);
    else if (item > root->data)
        root->rlink = delete(root->rlink, item);
    else{
        if(root->llink == NULL){
            snode* temp = root->rlink;
            free(root);
            return temp;
        }
        else if(root->rlink == NULL){
            snode* temp = root->llink;
            free(root);
            return temp;
        }
        else{
            snode* temp = findMin(root->rlink);
            root->data = temp->data;
            root->rlink = delete(root->rlink, temp->data);
        }
    }
    return root;
}

snode* findMin(snode* root){
    while(root->llink != NULL)
        root = root->llink;
    return root;
}

void preorder(snode* root){
    if(root != NULL){
        printf("%d\t", root->data);
        preorder(root->llink);
        preorder(root->rlink);
    }
}


void leftMost(snode* root){
    if(root == NULL)
        return;

    snode *que[MAX];
    int front = 0, rear = 0;

    que[rear++] = root;

    while(front < rear){
        int levelsize = rear - front;
        for(int i = 0 ; i < levelsize ; i++){

            snode* temp = que[front++];

            if(i == 0)
                printf("%d\t", temp->data);
            
            if(temp->llink)
                que[rear++] = temp->llink;
            if(temp->rlink)
                que[rear++] = temp->rlink;
        }

    }
}

void rightMost(snode* root){
    if(root == NULL)
        return;

    snode* que[MAX];
    int front = 0, rear = 0;

    que[rear++] = root;

    while(front < rear){
        int levelsize = rear - front;

        for(int i = 0 ; i < levelsize ; i++){
            snode* temp = que[front++];

            if(i == 0)
                printf("%d\t", temp->data);

            if(temp->rlink)
                que[rear++] = temp->rlink;
            if(temp->llink)
                que[rear++] = temp->llink; 
        }
    }
}
