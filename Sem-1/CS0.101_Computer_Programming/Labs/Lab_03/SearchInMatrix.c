#include<stdio.h>
int main(){
    int n,m,x;
    scanf("%d %d", &n, &m);
    int mat[n][m];
    for( int i=0 ; i<n ; i++){
        for( int j=0 ; j<m ; j++){
            scanf("%d", & mat[i][j]);
        }
    }

    scanf("%d", &x);

    for( int i=0 ; i<n ; i++){
        for( int j=0 ; j<m ; j++){
            if(mat[i][j]==x){
                printf("true");
                return 0;
            }
        }
    }    
    printf("false");
}