#include <stdio.h>

int main() {
int code, qty;
float unit_price, discount_rate, total_price, discount_amount, amount_payable;

printf("Enter product code (1-4): ");
scanf("%d", &code);
printf("Enter unit price: ");
scanf("%f", &unit_price);
printf("Enter quantity: ");
scanf("%d", &qty);

if (code == 1) {
discount_rate = 0.10;
} else if (code == 2) {
discount_rate = 0.07;
} else if (code == 3) {
discount_rate = 0.05;
} else if (code == 4) {
discount_rate = 0.03;
} else {
printf("Invalid code!\n");
return 0;
}

total_price = unit_price * qty;
discount_amount = total_price * discount_rate;
amount_payable = total_price - discount_amount;

printf("Total Price: %.2f\n", total_price);
printf("Discount Rate: %.2f%%\n", discount_rate * 100);
printf("Discount Amount: %.2f\n", discount_amount);
printf("Amount Payable: %.2f\n", amount_payable);

return 0;
}

