#include<stdio.h>
#include<string.h>

int main(){
    char haystack[10001], needle[10001];
    if (scanf("%10000s %10000s", haystack, needle) != 2) {
        return 1;
    }
    int h = strlen(haystack);
    int n = strlen(needle);
    int j;
        for(int i=0 ; i<=h-n; i++){
            for(j=0 ; j<n ; j++){
                if(haystack[i+j]!=needle[j]){
                    break;
                }
            }

            if(j==n){
                printf("%d", i);
                return 0;
            }
        }

        printf("-1\n");
        return 0;
}  