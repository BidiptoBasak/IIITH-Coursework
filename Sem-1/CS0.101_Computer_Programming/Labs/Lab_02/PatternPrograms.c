#include<stdio.h>
int main (){
    int row, col, count=1, i, j;
    scanf("%d %d",&row,&col); 
    
    //Floyds Triangle
   for( i=0; i< row; i++){
       for( j=0; j<=i; j++ ){  
             printf("%d ", count++);
       }
       printf("\n");
   }  

    printf("\n");
    printf("\n");
    printf("\n");

    //Rectangle
   for(i=0; i< row; i++){
        for(j=0; j< col; j++){
            printf("* ");
        }
        printf("\n");
   }    

    printf("\n");
    printf("\n");
    printf("\n");

   //Right Angled Triangle
    for( i=0; i< row; i++){
       for( j=0; j<=i; j++ ){  
             printf("* ");
       }
       printf("\n");
   }  

    printf("\n");
    printf("\n");
    printf("\n");

    //Inverted Right Angled Triangle
   for( i=0; i< row; i++){
       for( j=row; j>i; j-- ){  
             printf("* ");
       }
       printf("\n");
   }  

    printf("\n");
    printf("\n");
    printf("\n");

    //Number Triangle
   for( i=0; i< row; i++){
       for( j=0; j<=i; j++ ){  
             printf("%d ",j+1);
       }
       printf("\n");
   }  

    printf("\n");
    printf("\n");
    printf("\n");

    //Alphabet Triangle
    int ascii=97;
    for( i=0; i< row; i++){
       for( j=0; j<=i; j++ ){  
             printf("%c ",ascii++);
       }
       printf("\n");
   }  

    printf("\n");
    printf("\n");
    printf("\n");
   
   for(i = 1; i<= row; i++){ // 1, 2, 3, 4, 5, .... , n

        for (int j = 1; j <= row-i; j++){
            printf(" ");
        }
        for (int j = 1; j <= i; j++){
            printf("*");    
        }
        printf("\n");
    }    

    printf("\n");
    printf("\n");
    printf("\n");

    for(i=0;i<row; i++){
        for(j=0; j<i;j++){
            printf(" ");
        }
        for(j=row;j>i;j--){
            printf("*");
        }
        printf("\n");
    }

    printf("\n");
    printf("\n");
    printf("\n");

    for(i=0;i<row;i++){
        for(j=0;j<row-i;j++){
            printf(" ");
        }
        for(j=0;j<i;j++){
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");
    printf("\n");
    printf("\n");

}

