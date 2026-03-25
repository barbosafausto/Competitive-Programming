// https://codeforces.com/contest/545/problem/D

#include <cstdio>
#include <algorithm>

using namespace std;

int n, tam;
int t;
const int maxn = 1e5+10;

int pq[maxn];

int pai(int i) {
    return i/2;
}

int esquerda(int i) {
    return 2*i;
}

int direita(int i) {
    return 2*i+1;
}

void heapify_up(int i) {

    if (i == 1) return;

    int p = pai(i);

    if (pq[i] < pq[p]) {

        swap(pq[i], pq[p]);
        heapify_up(p);

    }
}

void heapify_down(int i) {

    int menor = 1e9+10;

    menor = i;
    int e = esquerda(i);
    int d = direita(i);

    if (e <= tam && pq[e] < pq[menor]) menor = e;
    if (d <= tam && pq[d] < pq[menor]) menor = d;

    if (menor != i) {

        swap(pq[i], pq[menor]);
        heapify_down(menor);

    }
}

int main() {
    scanf("%d", &n);

    int num;
    for (int i = 1; i <= n; i++) {
        scanf("%d", &num);
        pq[i] = num;
        heapify_up(i);
    }

    tam = n;
    int cont = 0;
    while (tam) {

        if (t <= pq[1]) t += pq[1], cont++;

        pq[1] = pq[tam--];
        heapify_down(1);

    }

    printf("%d\n", cont);
}