#include <stdio.h>
int main(){
    int arry[5]={10,20,30,40,50};
    int *p=arry;
    
    printf("%d\n",*p);
    p++;
    printf("%d\n",*p);
    p=p+2;
    printf("%d\n",*p);
    p=p-1;
    printf("%d\n",*p);
    return 0;
}