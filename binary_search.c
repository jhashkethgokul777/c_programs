//Binary Search

#include <stdio.h>
int main(){
    int a[100], i, n, key;
    int low, mid, high;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter your array: ");
    for(i=0; i<n; i++){
        scanf("%d", &a[i]);
    }

    printf("Enter your key: ");
    scanf("%d", &key);

    low = 0;
    high = n-1;

    while(low<=high){
        mid = (low + high)/2;

        if (a[mid] == key){
            printf("The element %d is at position %d", a[mid], mid+1);
            return 0;
        }
        else if (key > a[mid]){
            low = mid+1;
        }
        else {
            high = mid - 1;
        }
    }
    printf("Element not found!");
}