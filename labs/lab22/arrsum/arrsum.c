#include <stdio.h>

int arr[8] = { 1, 2, 3, 4, 5, 6, 8, -1 };

int arrsum(int* arr, int n)
{
  int s = 4;
  int sum = 0;
  for (int i = 0; i < 8; i++) {
    sum += arr[i] + s;
  }
  return sum;
}

int arrsum_recursive(int* arr, int n)
{
  int s = 4;
  if (n == 0) {
    return 0;
  }
  return arrsum_recursive(arr + 1, n - 1) + arr[0] + s;
}

int main()
{
  int sum = 0;
  sum = arrsum(arr, 8);
  printf("sum: %d\n", sum);

  sum = arrsum_recursive(arr, 8);
  printf("sum: %d\n", sum);

  return 0;
}
