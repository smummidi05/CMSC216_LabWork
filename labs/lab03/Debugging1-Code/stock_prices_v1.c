#include <stdio.h>

#define NUM_TICKERS 5

int main() {
  char stock_tickers[NUM_TICKERS];
  float stock_prices[NUM_TICKERS];
  int stock_qtys[NUM_TICKERS];
  float grand_total = 0.0;
  int i;

  for (i = 0; i < NUM_TICKERS; i++) {
    printf("Type 1-char ticker, current price and qty: ");
    scanf(" %c %f %d", &stock_tickers[i], &stock_prices[i], &stock_qtys[i]);
  }

  printf("\nTicker, Quantity, Last Price\n");
  printf("============================\n");
  for (i = 0; i < NUM_TICKERS; i++) {
    printf("%6c %9d  %10.2f\n", stock_tickers[i], stock_qtys[i],
           stock_prices[i]);
  }

  return 0;
}
