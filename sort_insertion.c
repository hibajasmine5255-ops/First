#include<stdio.h>

void insertionSort(int*, int);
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

    insertionSort(arr, size);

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

void insertionSort(int* a, int n){
    int i, j, temp;

    for( i = 1 ; i < n ; i++){
        temp = a[i];
        for( j = i-1 ; j >= 0; j--){
            if(a[j] > temp)
                a[j+1] = a[j];
            else
                break;
        }
        if(j != i-1)
            a[j+1] = temp;
    }
}