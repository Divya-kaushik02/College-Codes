# include<stdio.h>
int main() {
int marks[5],i;
printf("Input the marks of 5 subjects:=");
for(i=0;i<=4;i++)
{
    scanf("&d",&marks[i]);
}

printf("marks enterd by user\n=");
for(i=0;i<=4;i++)
{
    printf("%d\t",&marks[i]);
}


return 0;
}

