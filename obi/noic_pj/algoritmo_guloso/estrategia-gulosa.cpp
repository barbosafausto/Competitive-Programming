// https://neps.academy/br/exercise/244

#include <cstdio>

using namespace std;

int main() {
   int v, cont = 0;
   scanf("%d", &v);
   
   if (v >= 100) cont += v / 100, v -= 100*(v/100);
   
   if (v >= 50) cont += v / 50, v -= 50*(v/50);
   
   if (v >= 25) cont += v / 25, v -= 25*(v/25);

   if (v >= 10) cont += v / 10, v -= 10*(v/10);

   if (v >= 5) cont += v / 5, v -= 5*(v/5);

   if (v >= 1) cont += v, v -= v;

   printf("%d\n", cont);

   return 0;
}