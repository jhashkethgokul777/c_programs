//finding min and max in array

#include <stdio.h>

int main(){
    int arr[100],n, min, max, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    min = max = arr[0];

    for(i=0; i<n; i++){
        if (arr[i] < min){
            min = arr[i];
        }

        if (arr[i] > max){
            max = arr[i];
        }
    }

    printf("Max: %d\n", max);
    printf("Min: %d\n", min);

    return 0;

}