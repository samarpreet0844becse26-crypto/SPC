#include <stdio.h>
void swap(int* x,int* y){
     *x = *x+*y;
     *y  = *x-*y;

     *x= *x-*y;
     return;
    
}
int main(){
    int a;
    int b;
   scanf("%d %d",&a,&b);
     
    swap(&a,&b);

    printf("%d %d",a,b);

}