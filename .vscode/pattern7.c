#include <stdio.h>
int main(){
    int a ;
    int b;
   scanf("%d",&a);
  for (int i=1;i<=a;i++){
    b = i - 1;
    for (int j=1;j<=i;j++){
        printf("  ");
    }
     for (int k=1;k<=2*a-i-b;k++){
        printf("* ");
     }

 printf("\n");
  }

  for (int p=1;p<a;p++){
    for (int q=1;q<=(a-p);q++){
        printf("  ");
    }
        for (int r=1;r<=2*p+1;r++){
            printf("* ");

        }
    
  printf("\n");}

}