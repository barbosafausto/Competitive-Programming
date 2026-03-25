#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+5;
const int maxx = 1e6+5;

int n;
int existe[maxx];

int main() {

    scanf("%d", &n);
    
    int num;
    for (int i = 1; i <= n; i++) {

        scanf("%d", &num);
        existe[num]++;
    }

    bool ok = false;
    for (int mdc = 1e6; mdc > 0; mdc--) {

        int cont = 0;
        for (int i = 1; i*mdc <= 1e6; i++) {

            cont += existe[i*mdc];

            if (cont > 1) {
                
                printf("%d\n", mdc);
                ok = true;
                break;
            }
        }
        if (ok) break;
    }

    return 0;
}