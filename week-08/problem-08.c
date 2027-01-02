#include <stdio.h>

int main() {
    int n,i;
    scanf("%d",&n);
    int a[n];
    int *p=a;
    for(i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }
    for(i=0;i<n;i++)
    {
        printf("%d",(*p+i));
    }
}
