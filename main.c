#include <stdio.h>

int main() {
  int i, n, tich=1;
  scanf("%d", &n);
  if(n==0)
  {
    printf("%d", tich);
  }
  else
  {
    for(i=1; i<=n; i++)
      {
        tich=tich*i;
      }
    printf("%d", tich);
  }
  return 0;
}