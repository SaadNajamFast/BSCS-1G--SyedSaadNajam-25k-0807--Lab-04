#include <stdio.h>
int main() {
    int pizzas, crust;
    int total = 0;

    printf("How many pizzas do you want? ");
    scanf("%d",&pizzas);

    printf("Choose crust type:\n");
    printf("1. Regular\n");
    printf("2. Thin\n");
    printf("3. Stuffed\n");
    scanf("%d",&crust);

    if(pizzas==3 && crust==3){
        printf("You get free garlic bread!\n");
    }

    total = pizzas * 8;  // just basic cost, not adding crust here
    printf("Your total cost is $%d\n", total);

    return 0;
}
