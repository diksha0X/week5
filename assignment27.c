#include <stdio.h>
int main() {
    float a,b;
    char op;
    printf("enter the first number:");
    scanf("%f", &a);
    printf("enter the second number:");
    scanf("%f", &b);

    printf("enter the operator:");
     
   scanf(" %c", &op);

    switch(op){
        case'+':
            printf("%f", a+b);
            break;

            case'-':
            printf("%f", a-b);
            break;

            case'*':
            printf("%f", a*b);
            break;

            case'/':
            printf("%f", a/b);
            break;

            default:
            printf("wrong input");
            break;
    
    }
}