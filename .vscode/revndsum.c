#include <stdio.h> 
int main(){
    
  int a;
  scanf("%d",&a);
int rev = 0 ;
int sum = 0 ;
int ld;
while(a!=0)
{
    ld = a % 10;
    
    sum = sum + ld ;

    rev = rev *10;

    rev = rev + ld;

    a = a / 10;

}
  printf("sum of the digit = %d\n",sum);
  printf("rev number = %d",rev);
}