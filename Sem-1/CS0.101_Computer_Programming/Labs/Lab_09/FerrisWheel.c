#include<stdio.h>
#include<stdlib.h>

static int comp ( const void* a , const void* b){
    const int* first = a;
    const int* second = b;
    return ((*second > *first)-(*first > *second));
}

int main(){
    int n,x;
    scanf("%d %d", &n , &x);
    int weights[n];
    for( int i=0 ; i<n ; i++){
        scanf("%d", &weights[i]);
    }
    qsort( weights , n , sizeof(weights[0]) , comp);

    // for( int i=0 ; i<n ; i++){
    //     printf("%d ", weights[i]);
    // }
    int count=0;
    int i=0;
    int j=n-1;
    while(i<=j){
        if(i<j && weights[i] + weights[j] <= x){
            j--;
        }
        i++;
        count++;
    }
    printf("%d", count);

}