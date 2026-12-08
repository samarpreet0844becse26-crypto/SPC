#include <stdio.h>
int main(){
    int a ;
    int b;
   scanf("%d",&a);
  for (int i=1;i<=a;i++){
    b = i - 1;
    for (int j=1;j<=a-i;j++){
        printf("   ");
    }
     for (int k=1;k<=i;k++){
        printf(" %d ",k);
     }
     for (int r=i-1;r>=1;r--){
            printf(" %d ",r);
    }
 printf("\n");
  }


}