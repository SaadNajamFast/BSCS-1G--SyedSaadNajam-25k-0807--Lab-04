#include <stdio.h>
int main() {
    char cheese;
    float total = 8;   

    printf("Do you want extra cheese (Y/N)? ");
    scanf(" %c",&cheese);   

    if(cheese=='Y' || cheese=='y'){
        total = total + 1.5;
    }

    printf("Your total cost is $%.2f\n", total);

    return 0;
}
