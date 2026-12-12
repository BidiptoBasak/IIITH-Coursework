#include <stdio.h>
#include <string.h>
void selectionsort(int* a, int n){

    printf("Original Array: ");
    for(int i=0 ; i<n ; i++){
        printf("%d ", a[i]);
    }
    printf("\n");

    for(int i=0 ; i<n-1 ; i++){
        int min=i;
        for( int j=i+1 ; j<n ; j++){
            if(a[j]<a[min]){
                min=j;
            }
            
        }
        int temp= a[min];
        a[min]=a[i];
        a[i]=temp;

        printf("Array after %d^th iteration of SelectionSort: ", i);
        for( int i=0 ; i<n ; i++){
            printf("%d ", a[i]);
        }
        printf("\n");
    }
   
}

void bubblesort(int* a , int n){

    printf("Original Array: ");
    for(int i=0 ; i<n ; i++){
        printf("%d ", a[i]);
    }
    printf("\n");

    for(int i=0 ; i<n-1 ; i++){
        for( int j=0 ; j<n-1-i ; j++){
            if(a[j+1]<a[j]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
        printf("Array after %d^th iteration of BubbleSort: ", i);
        for( int i=0 ; i<n ; i++){
            printf("%d ", a[i]);
        }
        printf("\n");
    }

   
}

void insertionsort( int* a , int n){

    printf("Original Array: ");
    for(int i=0 ; i<n ; i++){
        printf("%d ", a[i]);
    }
    printf("\n");

    for(int i=1 ; i<n ; i++){
        int curr= a[i];
        int j=i-1;
        while(j>=0 && a[j]>=curr){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=curr;
    
        printf("Array after %d^th iteration of InsertionSort: ", i-1);
        for( int i=0 ; i<n ; i++){
            printf("%d ", a[i]);
        }
        printf("\n");
    }

}

int main(){
    int n=5;
    int a[]={8,3,16,12,5};
    char sort;
    printf("Choose type of Sorting Algorithm: ");
    scanf("%c", &sort);
    if(sort=='s'){
        selectionsort( a,n );
    }
    if(sort=='b'){
        bubblesort( a,n );
    }
    if(sort=='i'){
        insertionsort( a,n );
    }
    return 0;
}