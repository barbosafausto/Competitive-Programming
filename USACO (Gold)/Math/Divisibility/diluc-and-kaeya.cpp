#include <bits/stdc++.h>

using namespace std;

using razao = pair<int, int>;

int t, n;

razao simplify(int d, int k) {
    
    if (d == 0) return {0, 1};
    if (k == 0) return {1, 0};

    int g = gcd(d, k);

    d = d/g;
    k = k/g;

    return {d, k};
}

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);

        char c;
        int cont_d = 0, cont_k = 0;
        map<razao, int> hashing;
        for (int i = 0; i < n; i++) {

            scanf( " %c", &c);

            if (c == 'D') cont_d++;
            else cont_k++;

            razao r = simplify(cont_d, cont_k);

            if (hashing.find(r) == hashing.end())
                hashing[r] = 1;

            else hashing[r]++;

            printf("%d ", hashing[r]);
        }
        printf("\n");
    }

    return 0;
}