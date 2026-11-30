
#include <stdio.h>

int main()
{
    int numbers[6];
    int i;

    
    printf("Enter 6 numbers:\n");

    for(i = 0; i < 6; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    
    
    for(i = 0; i < 6; i++)
    {
        if(numbers[i] > 0)
        {
            printf("\n", numbers[i], "Positive");
        }
        else if(numbers[i] < 0)
        {
            printf("\n", numbers[i], "Negative");
        }
        else
        {
            printf("\n", numbers[i], "Zero");
        }
    }

    return 0;
}
