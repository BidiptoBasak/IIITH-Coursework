#include<stdio.h>
#include<string.h>
int main(){
    char s[1000001];
    scanf("%1000000s", s);
    int n=strlen(s);
    int freq[26]={0};

    //Create Frequency Array
    for( int i=0 ; i<n ; i++){
        freq[s[i]-'A']++;
    }

    //Count odd
    int odd=0;
    for( int i=0 ; i<26 ; i++){
        if(freq[i]%2!=0){
            odd++;
        }
    }

    //When NOT a Palindrome
    if(odd>1){
        printf("NO SOLUTION");
        return 0;
    }

    //For Valid Palindrome
    //Print from left
    for( int i=0; i<26 ; i++){
        for( int j=0 ; j<freq[i]/2 ; j++){
            printf("%c", 'A'+i);
        }
    }

    //Print middle
    for( int i=0 ; i<26 ; i++){
        if(freq[i]%2!=0){
            printf("%c",'A'+i);
        }
    }

    //Print from right
    for( int i=25; i>=0 ; i--){
        for( int j=0 ; j<freq[i]/2 ; j++){
            printf("%c", 'A'+i);
        }
    }
    return 0;
}