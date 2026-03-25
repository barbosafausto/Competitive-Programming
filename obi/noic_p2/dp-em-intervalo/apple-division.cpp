#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int maxn = 20+1;

int n;
int w[maxn];
vector<ll> pesos;

void solve(int id, ll peso) {

    if (id >= n) {

        pesos.push_back(peso);
        return;
    }        
    
    solve(id+1, peso);
    solve(id+1, peso + w[id]);

}

int main() {

    scanf("%d", &n);

    ll total = 0;
    for (int i = 0; i < n; i++) {

        scanf("%d", w+i);
        total += w[i];
    }

    solve(0, 0);
    sort(pesos.begin(), pesos.end());

    ll half = 0;
    ll diff = 1e18;
    int id = 0;
    while (pesos[id] <= total/2) {
        half = pesos[id];

        diff = min(diff, total - 2*half);
        id++;
    }

    printf("%lld\n", diff);
}