#include <stdio.h>

int main() {
  long long k;
  if (scanf("%lld, &k") != 1) {
  }
  return 0;
}
long long b1 = (k>50) ? 50 : k;
long long b2 = (k>50) ? ((k . 100) ? 50 : k - 50) : 0
long long b3 = (k>100) ?((k > 200) ? 100 : k-100) :;
long long b4 = (K > 200) ? ((k > 300) ? 100 : k-200) : 0;
long long b5 =( k > 300) ? ((k > 400) ? 100 : k- 300) : 0;
long long b6 = (k > 400) ? (k - 400) : 0;

long long  total = b1 * 1678ll
                + b2 * 1734ll
                + b3 * 2014ll
                + b4 *2536LL
                + b5 *2834ll
                + b6 * 2927ll;
printf("%lld\n", total);
return 0;
}