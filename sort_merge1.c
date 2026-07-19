//No of recursion at each merge level

#include<stdio.h>

void mergeSort(int*, int, int, int);
void merge(int*, int, int, int);
void display(int*, int);

int mergeCount[20] = {0};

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

    mergeSort(arr, 0, size-1, 0);

    printf("\nArray after sorting : ");
    display(arr, size);

    for(int i = 0 ; i < 20; i++){
        if(mergeCount[i] > 0)
        printf("No of recursion at level % d = %d \n", i, mergeCount[i]);
    }

    return 0;
}

void display(int* a, int n){
    for(int i = 0; i<n ; i++){
        printf("%d\t", a[i]);
    }
    printf("\n");
}

void mergeSort(int* a, int low, int high, int level){
    if(low < high){
        int mid = (low + high)/2;

        mergeSort(a, low, mid, level+1);
        mergeSort(a, mid+1, high, level+1);

        merge(a, low, mid, high);

        mergeCount[level]++;
    }
}

void merge(int* a, int low, int mid, int high){
    int temp[100];
    int i = low;
    int j = mid+1;
    int k = low;

    while(i <= mid && j <= high){
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    while(i <= mid)
        temp[k++] = a[i++];
    while(j <= high)
        temp[k++] = a[j++];

    for(int p = low ; p <= high ; p++)
        a[p] = temp[p];
}