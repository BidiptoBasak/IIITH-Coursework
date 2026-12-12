#include<stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int a[n];
    for( int i=0 ; i<n ; i++){
        scanf("%d",&a[i]);
    }
    int sum=0;
    int mysum=0;
    int countcoins=0;
    for( int i=0; i<n-1 ; i++){
        int max=i;
        for( int j=i ; j<n ; j++){
            if(a[j]>a[max]){
                max=j;
            }
        }
        int temp=a[max];
        a[max]=a[i];
        a[i]=temp;
    }
    for( int i=0 ; i<n ; i++){
        sum+=a[i];
    }

    for( int i=0 ; i<n ; i++){
        mysum+=a[i];
        countcoins++;
        if(mysum>sum/2){
            break;
        }
    }
    printf("%d", countcoins);

    return 0;
}