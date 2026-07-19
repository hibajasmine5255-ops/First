#include<stdio.h>

void heapSort(int*, int);
void buildheap(int*, int);
void heapify(int*, int, int);
void display(int*, int);


int main() {
    int arr[100], size;
    printf("Enter number of elements : ");
    scanf("%d", &size);
    printf("Enter %d elements : ", size);
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }

    printf("Array before sorting : ");
    display(arr, size);

    heapSort(arr, size);

    printf("Array after sorting : ");
    display(arr, size);

    return 0;
}

void display(int* a, int n){
    for(int i=0; i<n; i++)
        printf("%d\t", a[i]);
    printf("\n");
}

void heapSort(int* a, int n){
    buildheap(a, n);

    for(int i = n-1 ; i >= 1 ; i--){
        int temp = a[i];
        a[i] = a[0];
        a[0] = temp;

        heapify(a, i, 0);
    }

}

void buildheap(int* a, int n){
    for(int i = n/2 - 1 ; i >= 0 ; i--){
        heapify(a, n, i);
    }
}

void heapify(int* a, int n, int index){
    int left = 2*index + 1;
    int right = 2*index + 2;
    int smallest = index;

    if( left < n && a[left] < a[smallest])
        smallest = left;
    if( right < n && a[right] < a[smallest])
        smallest = right;

    if(smallest != index){
        int temp = a[smallest];
        a[smallest] = a[index];
        a[index] = temp;

        heapify(a, n, smallest);
    }
}



    
