#include <bits/stdc++.h>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 1e5+10;

struct Node {

    pii min1, min2; //(valor, origem)
    pii max1, max2;

};

int n, m;
int maiores[maxn], menores[maxn];
struct Node tree[4*maxn];

void build(int node, int l, int r) {
    
    int mid = (l+r)/2;

    if (l == r) {


    }

}

void upd(int node, int l, int r, int id, int peso) {
    
}

int query(int node, int l, int r, int a, int b) {

}

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &maiores[i]);
        menores[i] = maiores[i]; 
    }

    build(1, 1, n);

    int op, val1, val2;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &op, &val1, &val2);

        //val2: i, val1: p
        if (op == 1) upd(1, 1, n, val2, val1);

        else printf("%d\n", query(1, 1, n, val1, val2));
    }

    return 0;
}