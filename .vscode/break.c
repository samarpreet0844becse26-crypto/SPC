#include <stdio.h>
int main(){
    int a;
   int composite = 0;
 scanf("%d",&a);

    for(int i=2;i<=a-1;i++){
        if (a%i==0){
        composite = 1;                 // prime numbers
        break;                       //break use to terminate 
    }}
     if(a<=1)
    printf("not composite or niether prime");
    else if(composite==0)
    printf("prime ");

    else 
    printf("composite number");
}