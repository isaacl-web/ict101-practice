#include <stdio.h>
#define PRICE 4500
int main(void)
{
    int kilograms, cash, cost, change;
    printf("ENTER NO. OF KILOGRAMS: ");
    scanf("%d",&kilograms);
    printf("ENTER CASH PAID:");
    scanf("%d",&cash);
    cost = kilograms * PRICE;
    change = cash - cost;
    printf("COST: %d\n", cost);
    printf("CHANGE: %d", change);
    return 0;
}