#include<stdio.h>
#include<stdlib.h>

int main(){

    int n,q;
    scanf("%d %d", &n, &q);

    int *rows[n];

    for( int i=0 ; i<n ; i++){
        int k;
        scanf("%d", &k);
        rows[i] = malloc(k*sizeof(int));
        for( int j=0 ; j<k ; j++){
            scanf("%d", &rows[i][j]);
        }
    }
    
    int x,y;
    for(int i=0 ; i<q ; i++){
        scanf("%d %d", &x, &y );
        printf("%d\n",rows[x][y]);
    }

    for(int i=0 ; i<n ; i++){
        free(rows[i]);
    }

    return 0;
    
}