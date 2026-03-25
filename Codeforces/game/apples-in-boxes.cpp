#include <bits/stdc++.h>

using namespace std;

int t, n, k;

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d %d", &n, &k);

        int v[n], menor = 1e9+1, maior = -1, cont_maior = 0;
        long long sum = 0;
        for (int i = 0; i < n; i++) {

            scanf("%d", &v[i]);

            menor = (v[i] < menor) ? v[i] : menor;

            if (v[i] > maior) maior = v[i], cont_maior = 1;
            else if (v[i] == maior) cont_maior++;

            sum += v[i];
        }

        if (maior - menor > k + 1 or (maior - menor > k and cont_maior > 1)) {

            printf("Jerry\n");
            continue;
        }

        if (sum % 2 == 0) printf("Jerry\n");
        else printf("Tom\n");

    }

    return 0;
}