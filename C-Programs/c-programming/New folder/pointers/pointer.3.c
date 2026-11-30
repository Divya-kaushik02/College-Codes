#include <stdio.h>
int main(){
    int arry[5]={10,20,30,40,50};
    int *p=arry;
    
    printf("%d %d\n",arry[1],*(p+1));
    
    printf("%d %d\n",arry[3],*(p+2));
    
    
    
    return 0;
}