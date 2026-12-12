#include <stdio.h>
#include <stdlib.h>

static int comp(const void* a, const void* b){
    const int* first = a;
    const int* second = b;
    return ((*first > *second) - (*second > *first));
}

long long int mod(long long int a){
    if( a>=0 ) return a;
    else return -a;
}

int main(){
    int n;
    scanf("%d", &n);
    int length[n];
    for(int i=0 ; i<n ; i++){
       scanf("%d", &length[i]);
    }
    qsort(length, n, sizeof(length[0]), comp);
    int median = length[n/2];
    long long int cost = 0;
    for(int i=0 ; i<n ; i++){
        cost += mod(length[i]-median);
    }
    printf("%lld", cost);
    return 0;
}