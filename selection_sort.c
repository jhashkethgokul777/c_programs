#include <stdio.h>
int main(){
    int a[10], i, j, k;
    int minindex, temp, n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter your array: ");
    for(i=0; i<n; i++){
        scanf("%d", &a[i]);
    }

    for(i=0; i<n-1; i++){
        minindex = i;
        for(j=i+1; j<n; j++){
            if(a[j]<a[minindex]){
                minindex = j;
            }
        }
        if(minindex != i){
            temp = a[i];
            a[i] = a[minindex];
            a[minindex] = temp;
        }
    }
    for(k=0; k<n; k++){
        printf("%d", a[k]);
    }
}