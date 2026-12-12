#include<stdio.h>

long long int merge( int* A , int* B , int left , int mid , int right){

    int i = left;
    int j = mid+1;
    int k = left;
    long long int count = 0;

    while(i <= mid && j <= right){
        if(A[i]<=A[j])
            B[k++] = A[i++];
        else{
            B[k++] = A[j++];
            count += mid - i + 1;
        }
    }

    for( ; i <= mid ; i++){
        B[k++] = A[i];
    }

    for( ; j <= right ; j++){
        B[k++] = A[j];
    } 

    for( int t = left ; t <= right ; t++){
        A[t] = B[t];
    }

    return count;
}

long long int merge_sort( int* A ,int* B , int left , int right){
    if(left>=right){
        return 0;
    }
    long long int count = 0;
    int mid = left + (right - left)/2;

    count += merge_sort( A , B, left, mid);
    count += merge_sort( A , B , mid+1 , right);

    count += merge( A , B , left , mid , right);

    return count;

}
int main(){
    int tests;
    scanf("%d",&tests);
    while(tests--){
        int n;
        scanf("%d", &n);
        int A[n], B[n];
        for( int i=0 ; i<n ; i++){
            scanf("%d" , &A[i]);
        }
        printf("%lld\n", merge_sort(A, B, 0, n - 1));

    }
    return 0;
}