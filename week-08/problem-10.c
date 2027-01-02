#include <stdio.h>

int main() {
    int x,y,temp;
    int *p1,*p2;
    scanf("%d %d",&x,&y);
    p1=&x;
    p2=&y;
    temp=*p1;
    *p1=*p2;
    *p2=temp;
    printf("X=%d\n",x);
    printf("Y=%d\n",y);
}
