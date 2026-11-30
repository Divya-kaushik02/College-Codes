#include <stdio.h>
int addition(int p, int q)
{ 
    int x=p+q;
    return x;
}
int main (){
int a,b,c;
printf("input value a=");
scanf("%d",&a);
printf("input value b=");
scanf("%d",&b);
c=addition(a,b);
printf("Sum is %d",c);     
    return 0;
}

