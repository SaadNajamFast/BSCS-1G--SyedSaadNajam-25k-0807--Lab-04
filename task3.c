#include <stdio.h>
int main() {
    int pizzas, total;

    printf("How many pizzas do you want (1, 2 or 3)? ");
    scanf("%d",&pizzas);

    if(pizzas==1){
        total = 8;
        printf("You ordered 1 pizza. Total cost is $%d\n", total);
    }
    else if(pizzas==2){
        total = 15;
        printf("You ordered 2 pizzas. Total cost is $%d\n", total);
    }
    else if(pizzas==3){
        total = 21;
        printf("You ordered 3 pizzas. Total cost is $%d\n", total);
    }
    else{
        printf("Invalid choice\n");
    }

    return 0;
}
