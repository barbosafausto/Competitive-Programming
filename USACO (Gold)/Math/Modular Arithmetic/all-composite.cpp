#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int mod = 998244353;

int Q;

typedef struct Func {

    int a;
    int b; 
} func;
queue<func> functions;

int mod_pot(int a, int exp) {

    int aux = 1;
    while (exp > 0) {

        if (exp & 1)
            aux = ((ll) aux * a) % mod;

        a = ((ll) a * a) % mod;
        exp >>= 1;
    }
   
    return aux;
}

int main() {

    scanf("%d", &Q);

    int op, a, b;

    ll var, cons, aux; //
    while (Q--) {
        
        scanf("%d", &op);

        if (op == 0) { //Adição

            scanf("%d %d", &a, &b);

            if (functions.empty()) {

                var = a;
                cons = b;
            }

            else {

                var = (var * a) % mod;
                cons = (cons * a + b) % mod;
            }

            functions.push({a, b});
        }

        else if (op == 1) { //Remoção

            func f = functions.front();
            functions.pop();

            a = f.a;
            b = f.b;
            int a_inv = mod_pot(a, mod-2);

            var = (var * a_inv) % mod;
            cons = (cons - var * b + mod) % mod;
        }

        else { //op == 2, Query

            scanf("%d", &a);

            if (functions.empty()) printf("%d\n", a);

            else printf("%lld\n", (var * a + cons) % mod);
        }
    }

    return 0;
}