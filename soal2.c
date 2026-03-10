#include <stdio.h>

int main() {
    int computer_amount;
    int peripheral;
    int service_time;
    int drop_off;
    float base_fee = 0;
    float additional_fee = 0;
    float total_fee;

    printf("Masukkan jumlah komputer: ");
    scanf("%d", &computer_amount);

    printf("Masukkan jumlah peripheral: ");
    scanf("%d", &peripheral);

    printf("Apakah waktu servis dalam business hours? (1 = ya, 0 = tidak): ");
    scanf("%d", &service_time);

    printf("Apakah customer drop off dan pick up sendiri? (1 = ya, 0 = tidak): ");
    scanf("%d", &drop_off);

    if (computer_amount == 1 || computer_amount == 2) {
        base_fee = 50;
        additional_fee = 0;
    }
    else if (computer_amount >= 3 && computer_amount <= 10) {
        base_fee = 100;
        additional_fee = 10 * peripheral;
    }
    else if (computer_amount > 10) {
        base_fee = 500;
        additional_fee = 10 * peripheral;
    }

    if (service_time == 0) {
        base_fee = base_fee * 2;
    }

    total_fee = base_fee + additional_fee;

    if (drop_off == 1) {
        total_fee = total_fee / 2;
    }

    printf("Total biaya servis: $%.2f\n", total_fee);

    return 0;
}