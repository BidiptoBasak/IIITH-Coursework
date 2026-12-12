#include <stdio.h>
int n;
char  box[1001][1001];
 
int dp[1001][1001];
int grid(int x,int y);
int main(void){
    scanf("%d",&n);
    for (int i =0;i<n;i++){
        for (int j =0;j<n;j++){
            scanf(" %c",&box[i][j]);
        }
    }
   
    for (int i =0;i<n;i++){
        for (int j =0;j<n;j++){
           dp[i][j]=-1;
        }
    }
    printf("%d\n",grid(0,0));

}
int grid(int x , int y ){
    if(dp[x][y]!=-1){
        return dp[x][y];
    }
    
    if(box[x][y]=='*'){
        return dp[x][y] = 0;
    }
    if(x==n-1 && y==n-1){
        return dp[x][y] = 1;
    }

    long long ways = 0;

    // move right
    if (y+1<n){
        ways += grid(x,y+1);
    }

    // move down
    if(x+1<n){
        ways += grid(x+1,y);
    }

    return dp[x][y] = ways % 1000000007;
}