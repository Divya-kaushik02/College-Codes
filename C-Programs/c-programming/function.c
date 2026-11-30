#include <stdio.h>


char Angles(int a, int b, int c)
{
    if (a <= 0 || b <= 0 || c <= 0 || a + b + c != 180)
    {
        return 'I';
    }
    else if (a < 90 && b < 90 && c < 90)
    {
        return 'A';
    }
    else if (a == 90 || b == 90 || c == 90)
    {
        return 'R';
    }
    else
    {
        return 'O';
    }
    
    }

int main()
{
    int a, b, c;
    char result;

    printf("Enter three angles: ");
    scanf("%d %d %d", &a, &b, &c);

    result = Angles(a, b, c);

    printf("Result = %c", result);

    return 0;
}