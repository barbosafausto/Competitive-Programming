#include <bits/stdc++.h>

using namespace std;

const int maxn = 1500+5;
const int maxp = 2*1500+5;
const int mod = 1e9+7;

int n, x;
int girls[maxn];
int dp[maxp]; //dp[i] guarda a qtd de times de Girl Power i; se dp[i] = a, existem a tais times.

int main() {
    
   scanf("%d %d", &n, &x);
   
   for (int i = 1; i <= n; i++) {
        scanf("%d", &girls[i]);
   }

   dp[ girls[1] ] = 1; //Caso base: Amy sozinha forma um time
   sort(girls+2, girls+n+1); //Sorteio todo mundo, exceto a Amy, pois ela faz parte de todos os times.

   for (int i = 2; i <= n; i++) { //Para cada garota não considerada, começando pela de menor GP
        for (int p = x-1; p >= dp[girls[1]]; p--) { //Vamos analisar todos os times existentes e ver onde ela pode ser colocada.

            if (dp[p] == 0) continue; //Se não existe um time de poder dp[p], apenas pulamos

            //Caso contrário
            if (p >= girls[i]) //Se o poder do time não é inferior ao da garota
                dp[p + girls[i]] = (dp[p + girls[i]] + dp[p]) % mod; //Posso formar dp[p] novos grupos em dp[p + girls[i]].
        }
   }

   int ans = 0;
   for (int i = x; i <= 2*x; i++) ans = (ans + dp[i]) % mod;

   printf("%d\n", ans);

   return 0;
}
