#include <stdio.h>
int main() {
    char id;
    float total = 8;   // base pizza price

    printf("Do you have a student ID (Y/N)? ");
    scanf(" %c",&id);

    if(id=='Y' || id=='y'){
        total = total - 2;
    }

    printf("Your final cost is $%.2f\n", total);

    return 0;
}
