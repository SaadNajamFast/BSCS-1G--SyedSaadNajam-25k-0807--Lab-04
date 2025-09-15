#include <stdio.h>

int main() {
    int size, pizzas, crust, timeh, option;
    char cheese, student;
    float pizzaTotal = 0.0f, crustTotal = 0.0f, cheeseTotal = 0.0f;
    float discountAmt = 0.0f, studentDisc = 0.0f, deliveryFee = 0.0f;
    float subtotal = 0.0f, finalTotal = 0.0f;
    int freeGarlic = 0;

    // asking size
    printf("Choose pizza size:\n");
    printf("1. Small\n2. Medium\n3. Large\n");
    printf("Enter size (1-3): ");
    scanf("%d", &size);
    if(size < 1 || size > 3) {
        printf("Invalid size\n");
        return 0;
    }

    // number of pizzas
    printf("How many pizzas do you want (1-3)? ");
    scanf("%d", &pizzas);
    if(pizzas < 1 || pizzas > 3) {
        printf("Invalid number of pizzas\n");
        return 0;
    }

    // pizza base total 
    if(pizzas == 1) pizzaTotal = 8.0f;
    else if(pizzas == 2) pizzaTotal = 15.0f;
    else if(pizzas == 3) pizzaTotal = 21.0f;

    // crust
    printf("Choose crust type:\n");
    printf("1. Regular ($0)\n2. Thin ($1)\n3. Stuffed ($2)\n");
    printf("Enter crust (1-3): ");
    scanf("%d", &crust);
    if(crust < 1 || crust > 3) {
        printf("Invalid crust choice\n");
        return 0;
    }
    if(crust == 1) crustTotal = 0.0f * pizzas;
    else if(crust == 2) crustTotal = 1.0f * pizzas;
    else crustTotal = 2.0f * pizzas;

    // extra cheese
    printf("Do you want extra cheese (Y/N)? ");
    scanf(" %c", &cheese);
    if(cheese == 'Y' || cheese == 'y') {
        cheeseTotal = 1.5f * pizzas;   // cheese per pizza
    } else {
        cheeseTotal = 0.0f;
    }

    // time for discount
    printf("Enter current time (0-23): ");
    scanf("%d", &timeh);

    // student ID
    printf("Do you have a student ID (Y/N)? ");
    scanf(" %c", &student);
    if(student == 'Y' || student == 'y') studentDisc = 2.0f;
    else studentDisc = 0.0f;

    // delivery or pickup
    printf("Choose option:\n1. Pickup\n2. Delivery (+$3)\n");
    printf("Enter option (1 or 2): ");
    scanf("%d", &option);
    if(option == 2) deliveryFee = 3.0f;
    else deliveryFee = 0.0f;

    // compute subtotal 
    subtotal = pizzaTotal + crustTotal + cheeseTotal;

    // time discount 10% between 11 and 14 
    if(timeh >= 11 && timeh <= 14) {
        discountAmt = subtotal * 0.10f;
        subtotal = subtotal - discountAmt;
    } else {
        discountAmt = 0.0f;
    }

    // student discount
    if(studentDisc > 0.0f) {
        subtotal = subtotal - studentDisc;
    }

    // final total adding delivery
    finalTotal = subtotal + deliveryFee;
    if(finalTotal < 0.0f) finalTotal = 0.0f; // guard

    // free garlic bread check
    if(pizzas == 3 && crust == 3) freeGarlic = 1;

    // map size to name
    char *sizeName;
    if(size == 1) sizeName = "Small";
    else if(size == 2) sizeName = "Medium";
    else sizeName = "Large";

    // print 
    printf("\n----- Receipt -----\n");
    printf("Size: %s\n", sizeName);
    printf("Number of pizzas: %d\n", pizzas);
    printf("Pizza base total: $%.2f\n", pizzaTotal);
    printf("Crust total: $%.2f\n", crustTotal);
    printf("Cheese total: $%.2f\n", cheeseTotal);
    if(discountAmt > 0.0f) printf("Time discount (10%%): -$%.2f\n", discountAmt);
    if(studentDisc > 0.0f) printf("Student discount: -$%.2f\n", studentDisc);
    if(deliveryFee > 0.0f) printf("Delivery fee: $%.2f\n", deliveryFee);
    printf("-------------------\n");
    printf("Final amount: $%.2f\n", finalTotal);
    if(freeGarlic) printf("You get free garlic bread!\n");
    if(pizzas > 1) printf("Check our multi-pizza deals.\n");
    printf("-------------------\n");

    return 0;
}
