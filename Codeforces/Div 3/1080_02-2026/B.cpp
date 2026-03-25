#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int maxn = 2e5+10;

int t, n;
vector<int> heap;

void heapify_up(int i) {

    int pai = i/2;

    int tmp;
    if (heap[pai] > heap[i]) {

        tmp = heap[pai];
        heap[pai] = heap[i];
        heap[i] = tmp;

        if (pai % 2 == 0)
            heapify_up(pai);
    }
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        heap.resize(n+1);
        for (int i = 1; i <= n; i++) {

            scanf("%d", &heap[i]);

            if (i % 2 == 0) heapify_up(i);
        }

        bool ok = true;
        heap[0] = -1;
        for (int i = 1; i <= n; i++)
            if (heap[i] < heap[i-1]) {

                ok = false;
                printf("NO\n");
                break;
            }

        if (ok) printf("YES\n");

        heap.clear();
    }
    
    return 0;
}