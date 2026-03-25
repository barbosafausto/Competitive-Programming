#include <bits/stdc++.h>

// https://codeforces.com/problemset/problem/1514/C

using namespace std;

const int maxn = 1e5+5;

int n;
int mcd[maxn];

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    int mod = 1, qtd = 1;
    for (int i = 2; i < n; i++) {

        mcd[i] = gcd(n, i);

        //Só há inverso multiplicativo se os números forem coprimos
        if (mcd[i] == 1) mod = (1LL * mod * i) % n, qtd++;
    }

    if (mod > 1) qtd--; 
    cout << qtd << endl;

    cout << 1 << " ";
    for (int i = 2; i < n; i++)
        if (i != mod and mcd[i] == 1) cout << i << " ";
    cout << endl;

    return 0;
}