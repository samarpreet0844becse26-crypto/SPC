#include <stdio.h>
int main()
{
     int a;
     int b;
     scanf("%d",&a);

     for (int i=1;i<=a;i++){
        b = i -1;
        for (int j=1;j<=i;j++){
            printf("   ");
         }
         for (int k =1;k<=2*a-i-b;k++){
            printf(" * ");
         }
        
        printf("\n");
     }
}