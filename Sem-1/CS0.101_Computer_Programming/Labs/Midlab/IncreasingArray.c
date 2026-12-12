#include<stdio.h>
int main(){

    int n;
    long long count=0;
    scanf("%d", &n);
    int a[n];

    for(int i=0 ; i<n ; i++){
        scanf("%d", &a[i]);
    }

    for( int j=0 ; j<n-1 ; j++){
        if(a[j+1]<a[j]){
            count += (long long)a[j] - a[j+1];
            a[j+1] = a[j];
        }    
    }

    printf("%lld", count);

    return 0;
}