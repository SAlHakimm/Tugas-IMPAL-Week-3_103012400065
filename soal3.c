#include <stdio.h>

int main() {
    int input_account;
    int account_number = 12345; // data account
    int status_code = 1;        // 1 = valid
    float amount_of_sale = 150.0;

    printf("Masukkan account number: ");
    scanf("%d", &input_account);

    if (input_account == account_number && status_code == 1) {
        printf("\nInvoice Produced\n");
        printf("Account Number : %d\n", input_account);
        printf("Amount of Sale : $%.2f\n", amount_of_sale);

    } else {
        printf("\nError: Account tidak ditemukan atau status tidak valid.\n");
    }

    return 0;
}