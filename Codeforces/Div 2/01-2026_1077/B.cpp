#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+5;

int t, n;
char str[maxn];
vector<int> zeros;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);
        scanf(" %s", str);

        int cont = 0;
        int uns = 0;
        for (int i = 0; i < n; i++) {

            if (str[i] == '1') {
                zeros.push_back(cont);
                cont = 0;
                uns++;
            }
            else cont++;
        }
        zeros.push_back(cont);

        if (uns == 0) {

            printf("%d\n", (zeros[0]+2)/3); //teto(zeros[0]/3)
            zeros.clear();
            continue;
        }

        int tam = zeros.size();
        int ans = 0;
        for (int i = 0; i < tam; i++) {

            if (i == 0 or i == tam-1) ans += (zeros[i]+1)/3;
            else ans += zeros[i]/3;
        }

        //10000

        printf("%d\n", ans + uns);
        zeros.clear();
    }

    return 0;
}