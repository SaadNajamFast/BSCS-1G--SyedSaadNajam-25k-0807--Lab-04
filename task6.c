#include <stdio.h>
int main() {
    int time;
    float total = 8;
    float discount;

    printf("Enter current time (0-23): ");
    scanf("%d",&time);

    if(time>=11 && time<=14){
        discount = total * 0.10;
        total = total - discount;
        printf("10%% discount applied!\n");
    }

    printf("Your total cost is $%.2f\n", total);

    return 0;
}
