#include <stdio.h> 
int main(){
    
  int a;
    
  scanf("%d",&a);
int rev = 0 ;
int c;
int ld;
int o = a;
while(a!=0)
{  
    ld = a % 10;
    
   

    rev = rev *10;

    rev = rev + ld;

    a = a / 10;
{
   c = rev + o;
}
}
 printf("rev number =%d\n",rev);
    printf("sum of both digit = %d\n",c);
  
  
}