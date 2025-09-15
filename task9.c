#include <stdio.h>
int main() {
    int option;
    float total = 8;   
    
    printf("Choose option:\n");
    printf("1. Pickup\n");
    printf("2. Delivery (+$3)\n");
    scanf("%d",&option);

    if(option==2){
        total = total + 3;
    }

    printf("Your final cost is $%.2f\n", total);

    return 0;
}
