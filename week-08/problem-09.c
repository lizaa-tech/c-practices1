#include <stdio.h>

int main() {
    char str[10];
    fgets(str,10,stdin);
    int count=0,*p,i ;
    p=&count;
    for(i=0;str[i]!='\0' && str[i]!='\n';i++)
    {
        count++;
    }
    printf("%d",*p);
}
