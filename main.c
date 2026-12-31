#include <stdio.h>

int main() {
  int i, n, tong=0;
  scanf("%d", &n);
  for(i=0; i<=n; i++)
    {
      tong=tong+i;
    }
  printf("%d", tong);
  return 0;
}