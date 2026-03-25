#include <bits/stdc++.h>

using namespace std;

using ll = long long;
int t, n;

int main() {
    
    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        int v[n];
        for (int i = 0; i < n; i++)
            scanf("%d", &v[i]);

        ll cont = 0;
        //Primeiro, vamos lidar com os elementos maiores que raiz de N

        for (int i = 0; i < n; i++) {

            ll elem = v[i];
            if (elem*elem >= n) {

                for (int j = i+elem; j < n; j += elem)
                    if (elem * v[j] == j - i) 
                        cont++;
            }
        }

        //Segundo, vamos simular os menores, pois só existem raiz de n deles
        //a_i * a_j = j - i -> i = j - a_i * a_j
        for (int a = 1; a*a < n; a++) {
            for (int j = 0; j < n; j++) {

                ll target = j - (ll) a * v[j];
                if (target >= 0 and target < n and v[target] == a)
                    cont++;
            }
        }

        printf("%lld\n", cont);
    }
    
    return 0;
}