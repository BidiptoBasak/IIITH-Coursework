#include<stdio.h>
#include<stdlib.h>

typedef struct{
    char name[21];
    int height;
} Person;

int height_compare(const void *a , const void *b){

    const Person* first = a;
    const Person* second = b;

    return (second->height - first->height);
}

int main(){
    
    int n;
    scanf("%d", &n);

    Person people[1000];

    for( int i=0 ; i<n ; i++){
       scanf("%20s", people[i].name);
       scanf("%d", &people[i].height);
    }

    qsort(people , n , sizeof(people[0]) , height_compare);
    
    for( int i=0 ; i<n ; i++){
        printf("%s ", people[i].name);
        printf("%d ", people[i].height);
    }
    
    return 0;
}