#include<stdio.h>

void quickSort(int*, int, int);
void swap(int*, int*);
void display(int*, int);

int main(){
    int arr[100], size;
    printf("Enter the size of the array : ");
    scanf("%d", &size);

    printf("Enter %d elements : ", size);
    for(int i = 0 ; i< size ;i++){
        scanf("%d", &arr[i]);
    }

    printf("\nArray before sorting : ");
    display(arr, size);

    quickSort(arr, 0, size-1);

    printf("\nArray after sorting : ");
    display(arr, size);

    return 0;
}

void display(int* a, int n){
    for(int i = 0; i<n ; i++){
        printf("%d\t", a[i]);
    }
    printf("\n");
}

void quickSort(int* a, int low, int high){
    int i, j, pivot;
    if(low < high){
        pivot = low;
        i = low;
        j = high + 1;
        while(i < j){
            i++;
            while(i <= high && a[i] <= a[pivot])
                i++;
            j--;
            while(j > low && a[j] > a[pivot])
                j--;

            if(i < j)
                swap(&a[i], &a[j]);
        }
        if(a[j] != a[pivot])
            swap(&a[j], &a[pivot]);
    
        quickSort(a, low, j-1);
        quickSort(a, j+1, high);
    }
}

void swap(int* a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}