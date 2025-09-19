#include <stdio.h>

int main() {
    int amount, dailyTotal = 0;
    int country, transactionsPerHour;

    printf("Enter transaction amount: ");
    scanf("%d", &amount);

    printf("Enter country code 1=Pakistan, 2=UAE: ");
    scanf("%d", &country);

    printf("Enter number of transactions in last hour: ");
    scanf("%d", &transactionsPerHour);

    dailyTotal += amount;

    if (dailyTotal > 5000) {
        printf("Suspicious: Exceeded Daily Limit\n");
    }
    if (country != 1 && country != 2) {
        printf("Suspicious: Unusual Country\n");
    }
    if (transactionsPerHour > 3) {
        printf("Suspicious: Too Many Transactions in One Hour\n");
    }
    else {
        printf("Sucessful Transaction\n");
    }

    return 0;
}
