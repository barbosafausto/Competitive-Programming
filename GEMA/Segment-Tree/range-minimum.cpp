#include <bits/stdc++.h>

using namespace std;

//Dynamic Range Minimum Queries
//https://cses.fi/problemset/task/1649

const int maxn = 2e5+1;
const int inf = 2e9;

int n, q;
int nums[maxn];
int tree[4*maxn];

struct Seg {

    void build(int node, int l, int r) {

        if (l > r) return;

        if (l == r) { //Folha
            tree[node] = nums[l];
            return;
        }

        int mid = (l+r) >> 1;

        build(2*node, l, mid);
        build(2*node+1, mid+1, r);

        tree[node] = min(tree[2*node], tree[2*node+1]);

    }

    int query(int node, int l, int r, int a, int b) {

        if (l > r) return inf;

        //Intervalo fora 
        if (l > b or r < a) return inf;

        //Intervalo dentro
        if (l >= a and r <= b) return tree[node];

        int mid = (l+r) >> 1; 
        
        //Intervalo parcialmente dentro
        return min(query(2*node, l, mid, a, b), query(2*node+1, mid+1, r, a, b));
    }

    void update(int node, int l, int r, int k, int u) {

        if (l > r) return;

        if (l == r) {

            nums[k] = u;
            tree[node] = u;
            return;
        }

        int mid = (l+r) >> 1;

        if (mid >= k) update(2*node, l, mid, k, u);
        else if (mid < k) update(2*node+1, mid+1, r, k, u);

        tree[node] = min(tree[2*node], tree[2*node+1]);
    }
} Seg;

int main() {

    scanf("%d %d", &n, &q);

    for (int i = 1; i <= n; i++)
        scanf("%d", &nums[i]);

    Seg.build(1, 1, n);
    
    int op, x, y;
    while (q--) {

        scanf("%d %d %d", &op, &x, &y);

        if (op == 1) { //Update num[x] = y
            Seg.update(1, 1, n, x, y);
        }
        else //Query minimo em [x, y]
            printf("%d\n", Seg.query(1, 1, n, x, y));

    }

    return 0;
}