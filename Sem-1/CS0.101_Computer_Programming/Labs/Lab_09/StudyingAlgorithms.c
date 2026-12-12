#include<stdio.h>
#include<stdlib.h>

int comp( const void* a ,const void* b){
    const int* first = a;
    const int* second = b;
    return (*first > *second) -(*second > *first);
}

int main(){
    int n;
    long long budget;
    scanf("%d %lld", &n, &budget);
    int a[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d", &a[i]);
    }
    qsort(a , n , sizeof(a[0]) , comp);
    long long sum = 0;
    for(int i=0 ; i<n ; i++){
        if((sum += a[i]) > budget){
            printf("%d\n", i);
            return 0;
        }
    }
    printf("%d\n", n);
    return 0;
}