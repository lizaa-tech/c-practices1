#include<stdio.h>
int main() {
    int m,n;
    int *p1,*p2;
    scanf("%d %d",&m,&n);
    p1=&m;
    p2=&n;
    if(*p1<*p2)
    {
        printf("%d",*p2);
    } else if (*p1>*p2)
    {
        printf("%d",*p1);
    }
}
