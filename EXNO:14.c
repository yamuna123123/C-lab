#include <stdio.h>
int main()
{
    int amount,months,payment,remaining;

    printf("Enter total amount: ");
    scanf("%d",&amount);

    printf("Enter months: ");
    scanf("%d",&months);

    payment = amount/months;
    remaining = amount%months;

    printf("Monthly payment = %d\n",payment);
    printf("Remaining amount = %d\n",remaining);

    return 0;
}