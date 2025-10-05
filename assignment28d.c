#include <stdio.h>
int main() {
    char x;
    printf("enter your alphabet:");
    scanf("%c", &x);

    switch(x) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        printf("this alphabet is vowel!!");
        break;
        default:
        printf("this alphabet is consonant");
    }
    return 0;
}