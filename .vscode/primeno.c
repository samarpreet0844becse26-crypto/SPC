#include <stdio.h>
int main(){

int a;
scanf("%d",&a);
int b=0;
for (int i = 2;i<n;i++){
    if (a%i==0)
         b=1;
        break;
}
if(b==0 && a>1)
{
    printf("Prime no");
}
else 
{
    printf("NOt prime");
}
}