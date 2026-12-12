#include <stdio.h>
#include <string.h>

int n, freq[26];
char out[9];

int fact(int n){
    if(n==0||n==1) return 1;
    return n*fact(n-1);
}

void generate(int pos){
    if(pos == n){
        printf("%s\n", out);
        return;
    }
    
    for(int i = 0; i < 26; i++){
        if(freq[i] == 0) continue;

        out[pos] = 'a'+i;
        
        freq[i]--;
        generate(pos+1);
        freq[i]++;

    }
}

int main(){
    char s[9];
    scanf("%8s", s);
    n =  strlen(s);

    int total = fact(n);

    for(int i = 0; i < n; i++){
        freq[s[i]-'a']++;
    }
    for(int i = 0; i < 26; i++){
        if(freq[i]!=0)
            total = total/fact(freq[i]);
    }

    printf("%d\n", total);
    generate(0);

    return 0;
}
