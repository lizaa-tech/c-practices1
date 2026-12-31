#include <stdio.h>

int main() {
   int n,i,term=0,sum=0;
   printf("Enter the value of N: ");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   {
    term=term*10+i;
    sum=sum+term;
   }
   printf("SUM: %d",sum);
}
