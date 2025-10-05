#include <stdio.h>
int main() {
    int marks,grade;
    printf("enter your marks");
    scanf("%d", &marks);
    if(marks<=70)
        grade = 1;
else if(marks>=70 && marks<=79)
grade = 2;
else if(marks>=80 && marks<=94)
grade = 3;
else if(marks>=90 && marks<=94)
grade = 4;
else
grade = 5;
switch(grade){
    case 1:
    printf("GRADE F\n");
    break;

    case 2:
    printf("GRADE C\n");
    break;

    case 3:
    printf("GRADE B\n");
    break;

    case 4:
    printf("GRADE A\n");
    break;

    case 5:
    printf("GRADE A+\n");
    break;
    default:
    printf("invalid input!\n");
}
    
return 0;

}