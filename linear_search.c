#include<stdio.h>

int main(){
    int a[100], n, i, key;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter your array: ");
    for(i=0; i<n; i++){
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for (i=0; i<n; i++){
        if(a[i]== key){
            
            printf("The element %d found at position %d: ", a[i], i+1);
            return 0;
        }

    }
    printf("Element Not Found!");
}