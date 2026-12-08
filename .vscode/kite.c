#include <stdio.h>
int main(){
    int a;
    int b;
    scanf("%d",&a);
    for (int i=1;i<=a;i++){
        
        for (int j=1;j<=a-i;j++){
             printf("  ");
            }
            for (int k =1;k<=2*i-1;k++){
                
                printf("* ");
                  }
                  
            
        
       printf("\n");
       }
        for (int l =1;l<a;l++){
          
                for (int m =1;m<=l;m++){
                    printf("  ");
                }
                for (int n= 1;n<=2*(a-l)-1;n++){
                    printf("* ");
                }
                printf("\n");}
    }
