#include <stdio.h>

#define NUM_TICKERS 5

double compute_total(float[], int[]);

int main()
{
    char stock_tickers[NUM_TICKERS];
    float stock_prices[NUM_TICKERS];
    int stock_qtys[NUM_TICKERS];
    float grand_total = 0.0;
    int i;

    for (i = 0; i < NUM_TICKERS; i++) {
        printf("Type 1-char ticker, current price and qty: ");
        scanf(" %c %f %d", &stock_tickers[i], &stock_prices[i], &stock_qtys[i]);
    }

    /* note that double is assigned to float and no error*/
    grand_total = compute_total(stock_prices, stock_qtys);

    printf("\nTicker, Quantity, Last Price\n");
    printf("============================\n");
    for (i = 0; i < NUM_TICKERS; i++) {
        printf("%6c %10.2f %9d\n", stock_tickers[i], stock_prices[i], stock_qtys[i]);
    }

    printf("\nTotal Portfolio Value: $%.2f\n", grand_total);

    return 0;
}

double compute_total(float prices[], int qtys[])
{
    double grand_total = 0.0;
    int i;

    for (i = 0; i < NUM_TICKERS; i++) {
        grand_total += prices[i] * qtys[i];
    }

    return grand_total;
}
