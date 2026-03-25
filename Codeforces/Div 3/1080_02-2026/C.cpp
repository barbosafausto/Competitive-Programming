#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int maxn = 3e5+10;

int t, n;
int v[maxn];

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);
        for (int i = 1; i <= n; i++)
            scanf("%d", &v[i]);

        int cont = 0;
        for (int i = 2; i <= n; i++) {

            if (v[i-1] == 0) continue; //O anterior foi substituído e não gerará erros para o atual

            else if (abs(v[i] + v[i-1]) == 7 or v[i] == v[i-1]) cont++, v[i] = 0;
        }

        printf("%d\n", cont);
    }
    
    return 0;
}