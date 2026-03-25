#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+2;

int n, m;

int hotel[maxn];
int tree[4*maxn];

struct Seg {

    void build(int node, int l, int r) {

        if (l == r) {

            tree[node] = hotel[l];
            return;
        }

        int mid = (l+r) >> 1;

        build(2*node, l, mid); 
        build(2*node+1, mid+1, r);

        tree[node] = max(tree[2*node], tree[2*node+1]);
    }

    int query_update(int node, int l, int r, int g) {

        //Se ninguém tem espaço
        if (tree[node] < g) return 0;
        
        if (l == r) {

            tree[node] -= g;
            return l;
        }


        int mid = (l+r) >> 1;
        int max_left = tree[2*node];

        //Se algum hotel na esquerda tem capacidade
        int aux;
        if (max_left >= g) aux = query_update(2*node, l, mid, g);
        //Senão
        else aux = query_update(2*node+1, mid+1, r, g);

        tree[node] = max(tree[2*node], tree[2*node+1]);

        return aux;
    }
} seg;

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        scanf("%d", &hotel[i]);

    seg.build(1, 1, n);
    
    int g;
    for (int i = 1; i <= m; i++) {
        scanf("%d", &g);

        printf("%d\n", seg.query_update(1, 1, n, g));
    }

    return 0;
}