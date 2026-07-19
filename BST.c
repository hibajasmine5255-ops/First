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
snode* search(snode*, int);
int countNode(snode*);
int countLeaf(snode*);

void preorder(snode*);
void inorder(snode*);
void postorder(snode*);

void BFS(snode*);
void DFS(snode*);

int main(){
    snode* root = NULL;
    int choice, item, key;
    printf("Operationss : \n\t1.Insert a node \n\t2.Delete a node \n\t3.Preorder traversal \n\t4.Inorder traversal \n\t5.Postorder traversal \n\t6.DFS \n\t7.DFS \n\t8.Count leaf nodes \n\t9.Count nodes\n\t10.Search a node \n\t11.Exit \n");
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
            case 4 : printf("Inorder traversal :\n");
                     inorder(root);
                     break;
            case 5 : printf("Postorder traversal :\n");
                     postorder(root);
                     break;
            case 6 : printf("Breadth First Search :\n");
                     BFS(root);
                     break;
            case 7 : printf("Depth First Search :\n");
                     DFS(root);
                     break;
            case 8 : printf("Count of leafnodes = %d",countLeaf(root));
                     break;
            case 9 : printf("Count of nodes = %d",countNode(root));
                     break;
            case 10 : printf("Enter the element to be searched : ");
                     scanf("%d", &key);
                     if(search(root, key))
                        printf("%d found in the BST \n", key);
                     else
                        printf("%d not found in the BST \n", key);
                     break;
            case 11 : printf("\nExiting program...");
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

void inorder(snode* root){
    if(root != NULL){
        inorder(root->llink);
        printf("%d\t", root->data);
        inorder(root->rlink);
    }
}

void postorder(snode* root){
    if(root != NULL){
        postorder(root->llink);
        postorder(root->rlink);
        printf("%d\t", root->data);
    }
}

void BFS(snode* root){
    if(root == NULL)
        return;

    snode *que[MAX];
    int front = 0, rear = 0;

    que[rear++] = root;

    while(front < rear){
        snode* temp = que[front++];
        printf("%d\t", temp->data);

        if(temp->llink)
            que[rear++] = temp->llink;
        if(temp->rlink)
            que[rear++] = temp->rlink;
    }
}

void DFS(snode* root){
    if(root == NULL)
        return;

    snode *stack[MAX];
    int top = 0;

    stack[top++] = root;

    while(top > 0){
        snode* temp = stack[--top];
        printf("%d\t", temp->data);

        if(temp->rlink)
            stack[top++] = temp->rlink;
        if(temp->llink)
            stack[top++] = temp->llink;
    }

}

int countLeaf(snode* root){
    if(root == NULL)
        return 0;
    else if (root->llink == NULL && root->rlink == NULL)
        return 1;
    else
        return countLeaf(root->llink) + countLeaf(root->rlink);
}

int countNode(snode* root){
    if(root == NULL)
        return 0;
    else
        return 1 + countNode(root->llink) + countNode(root->rlink);
}

snode* search(snode* root, int key){
    if(root == NULL || root->data == key)
        return root;
    else if (key < root->data)
        search(root->llink, key);
    else if (key > root->data)
        search(root->rlink, key);
}