# include<stdio.h>
int main()  {
    int i;
    int marks[5];
    int max;    
    printf("input data=\n");
    for(i=0;i<=4;i++)
    {
        scanf("%d",&marks[i]);
    }
      
    printf("Maximum Marks%d\n",max);
    
    for(i=0;i<=4;i++)
    {
        if(marks[i]>max)
        {
            max=marks[i];
        }
        printf("Maximum marks is %d",max);
    }

       return 0;
}
