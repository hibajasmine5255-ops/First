#include<stdio.h>

int binarySearch(int*, int, int, int);

int main(){
    int arr[100], size, key;
    printf("Enter size of the array : ");
    scanf("%d", &size);
    printf("Enter %d elements : ", size);
    for(int i = 0; i < size ; i++)
        scanf("%d", &arr[i]);
    printf("Enter the element to be searched : ");
    scanf("%d", &key);

    if (binarySearch(arr, 0, size-1, key) == 1)
        printf("%d found", key);
    else
        printf("%d not found", key);
    
    return 0;
}

int binarySearch(int* a, int low, int high, int key){
    if(high < low)
        return -1;

    int mid = (low + high)/2;
    if(a[mid] == key)
        return 1;

    else if (key < a[mid])
        return binarySearch(a, low, mid-1, key);

    else if (key > a[mid])
        return binarySearch(a, mid+1, high, key);
}