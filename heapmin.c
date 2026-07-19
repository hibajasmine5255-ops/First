//MINHEAP

#include<stdio.h>
#include<stdlib.h>

#define MAX 100
int heap[MAX];
int heapsize = 0;

void insert(int);
int delete();
void heapifyUp(int);
void heapifyDown(int);
void display();

int main(){
    int choice, item;
    printf("Operations : \n\t1.Insert a node \n\t2.Delete min node \n\t3.Display \n\t4.Exit");
    while(1){
        printf("\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1 : if(heapsize == MAX)
                        printf("Heap is full \n");
                     else{
                        printf("Enter the element to be inserted : ");
                        scanf("%d", &item);
                        insert(item);
                     }
                     break;
            case 2 : if(heapsize == 0)
                        printf("Heap is empty \n");
                     else
                        printf("Deleted min element %d \n", delete());
                     break;
            case 3 : if(heapsize == 0)
                        printf("Heap is empty \n");
                     else{
                        printf("The heap is \n");
                        display();
                     }
                     break;
            case 4 : printf("\nExiting program...");
                     break;
            default : printf("Invalid choice \n");
        }
    }
    return 0;
}

void insert(int item){
    int i = heapsize;
    heap[i] = item;
    heapsize++;
    
    heapifyUp(i);
}

void heapifyUp(int index){
    int parent = (index-1)/2;

    if(index > 0 && heap[parent] > heap[index]){
        int temp = heap[index];
        heap[index] = heap[parent];
        heap[parent] = temp;

        heapifyUp(parent);
    }
}

int delete(){
    int del = heap[0];

    heap[0] = heap[heapsize-1];
    heapsize--;
    heapifyDown(0);

    return del;
}

void heapifyDown(int index){
    int left = 2*index + 1;
    int right = 2*index + 2;
    int smallest = index;

    if(left < heapsize && heap[left] < heap[smallest])
        smallest = left;
    if(right < heapsize && heap[right] < heap[smallest])
        smallest = right;
    
    if(index != smallest){
        int temp = heap[index];
        heap[index] = heap[smallest];
        heap[smallest] = temp;

        heapifyDown(smallest);
    }
}

void display(){
    for(int i = 0 ; i < heapsize ; i++)
        printf("%d\t", heap[i]);
    printf("\n");
}