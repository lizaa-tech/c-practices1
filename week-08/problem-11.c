#include <stdio.h>

int main() {
    char str[100];
    fgets(str,100,stdin);
    int count=0,i,*p;
    p=&count;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]=='A' || str[i]=='a' || str[i]=='O' || str[i]=='o' || str[i]=='E' || str[i]=='e' || str[i]=='I' || str[i]=='i' || str[i]=='U' ||  str[i]=='u')
        {
            count++;
        }
    }
    printf("%d",*p);
}
