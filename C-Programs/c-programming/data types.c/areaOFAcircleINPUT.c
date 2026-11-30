#include <stdio.h>
int calculator(int no1, int no2, char op)
{
   switch (op)
   {
   
    case '+':
    return no1 + no2;

    case '-':
    return no1 - no2;

    case '*':
    return no1 * no2;

    case '/':
    if(no2 == 0)
    return 0;
    else
    return no1 / no2;

    case '%':
    if(no2 == 0)
    return 0;
    else
    return no1 % no2;
    
   
   default:
   return 0;
    break;
   }
    

}        
   
   


int main () {
int no1,no2,result;

 char op;

    printf("Enter first number: ");
    scanf("%d", &no1);

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%d", &no2);

    printf("Result: %d", calculator(no1,no2,op));

    
    

    return 0;
}