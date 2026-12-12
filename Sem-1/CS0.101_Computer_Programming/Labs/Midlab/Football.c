#include<stdio.h>
#include<string.h>
int main(){
    int n;
    char team1[100001],team2[100001],vote[100001];
    scanf("%d", &n);
    scanf("%s", team1);
    int count1=1;
    int count2=0;
    for( int i=0 ; i<n-1 ; i++){
        scanf("%s", vote);
        if(strcmp(team1, vote)==0){
            count1++;
        }
        else{
            strcpy(team2, vote);
            count2++;
        }    
    }
    if(count1>count2){
        printf("%s", team1);
    }
    else if(count1<count2){
        printf("%s", team2);
    }
    return 0;
}