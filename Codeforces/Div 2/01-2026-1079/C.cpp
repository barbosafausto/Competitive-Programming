#include <bits/stdc++.h>

using namespace std;

using ll = long long;
int t;

int main() {
    
    scanf("%d", &t);
    ll p, q;
    while (t--) {

        scanf("%lld %lld", &p, &q);

        if (3*p == 2*q) printf("Bob\n");
        else if (3*p < 2*q) printf("Alice\n");
        else {

            if (p >= q) printf("Alice\n");
            else {

                ll k = min(p/2, q/3); //3k <= q, 2k <= p, então apenas o menor satisfaz as duas inequações
                ll steps = (p - 2*k) + (q - 3*k);

                if (steps % 2 == 1 and k < 2) printf("Alice\n");
                else printf("Bob\n");
            }

        }
    }

    return 0;
}