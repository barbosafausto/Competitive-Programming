#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int maxn = 2e5+2;

int n, q;
int num[maxn];

typedef struct lz {

    int qtd; //Quantidade de updates
    ll cte; //Valor constante decorrente de um update

} lz;

ll tree[4*maxn];
lz lazy[4*maxn];

ll solve(int node, int l, int r) {

    int tam_intervalo = r - l + 1;

    ll soma_indices = (1LL * tam_intervalo * (l+r))/2;

   return soma_indices * lazy[node].qtd + 1LL * lazy[node].cte * tam_intervalo;
}

void unlazy(int node, int l, int r) {

    if (lazy[node].qtd == 0) return;

    tree[node] += solve(node, l, r);

    if (l != r) {

        lazy[2*node].qtd += lazy[node].qtd;
        lazy[2*node+1].qtd += lazy[node].qtd;

        lazy[2*node].cte += lazy[node].cte;
        lazy[2*node+1].cte += lazy[node].cte;
    }

    lazy[node].qtd = lazy[node].cte = 0;
}

struct Seg {

    void build(int node, int l, int r) {

        if (l == r) {

            tree[node] = num[l];
            return;
        }

        int mid = (l+r) >> 1;

        build(2*node, l, mid);
        build(2*node+1, mid+1, r);

        tree[node] = tree[2*node] + tree[2*node+1];
    }

    ll query(int node, int l, int r, int a, int b) {

        unlazy(node, l, r);

        if (l > b or r < a) return 0;

        if (l >= a and r <= b) return tree[node];

        int mid = (l+r) >> 1;

        return query(2*node, l, mid, a, b) + query(2*node+1, mid+1, r, a, b);
    }

    void update(int node, int l, int r, int a, int b) {
        
        unlazy(node, l, r);

        if (l > b or r < a) return;

        if (l >= a and r <= b) {


            lazy[node].cte = 1 - a;
            lazy[node].qtd = 1;

            unlazy(node, l, r);
            return;
        }

        int mid = (l+r) >> 1;

        update(2*node, l, mid, a, b);
        update(2*node+1, mid+1, r, a, b);

        tree[node] = tree[2*node] + tree[2*node+1];
    }

} seg;

int main() {

    scanf("%d %d", &n, &q);

    for (int i = 1; i <= n; i++) 
        scanf("%d", &num[i]);

    seg.build(1, 1, n) ;

    int op, a, b;
    while(q--) {
        
        scanf("%d %d %d", &op, &a, &b);

        if (op == 1) { //Update
            seg.update(1, 1, n, a, b);
        }
        else { //Query
            printf("%lld\n", seg.query(1, 1, n, a, b));
        }
    }

    return 0;
}