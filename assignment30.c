#include <stdio.h>
int main() {
    int unit;
    int rateType;

    printf("enter your units");
        scanf("%d", &unit);

        if(unit<0){
            rateType = 0;
        }
else if(unit <=100){
    rateType = 1;
}

else if(unit <=200){
    rateType = 2;
}
else{
    rateType = 3;
}

switch (rateType) {
    case 0:
    printf("invalid unit\n");
    break;

    case 1 :
    printf(" the bill is rs %d\n", unit*5);
    break;

    case 2 :
    printf(" the bill is rs %d\n", unit*7);
    break;

    case 3 :
    printf(" the bill is rs %d\n", unit*10);
    break;

}
return 0;
}