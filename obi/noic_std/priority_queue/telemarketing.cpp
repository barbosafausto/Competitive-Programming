// https://olimpiada.ic.unicamp.br/pratique/p2/2007/f2/tele/

#include <cstdio>
#include <vector>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 1e3+10;
const int maxl = 1e6+10;

int n, l;
int ligacoes[maxl];

vector<pii> heap;
int cont[maxn];

int pai(int i) {
    return (i/2);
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

    if (heap[i] < heap[p]) {
        swap(heap[p], heap[i]);
        heapify_up(p);
    }

}

void heapify_down(int i) {

    int menor = i;
    int e = esquerda(i);
    int d = direita(i);

    if (e <= n && heap[e] < heap[menor]) menor = e;

    if (d <= n && heap[d] < heap[menor]) menor = d;

    if (menor != i) {
        swap(heap[i], heap[menor]);
        heapify_down(menor);
    }
}

int main() {
    
    scanf("%d %d", &n, &l);
    heap.resize(n+10);

    for (int i = 1; i <= l; i++) 
        scanf("%d", ligacoes+i);

    for (int i = 1; i <= n; i++) {

        heap[i] = {ligacoes[i], i};
        cont[i]++;

        heapify_up(i);

        if (i == l) break;
    }

    for (int i = n+1; i <= l; i++) {

        heap[1].first += ligacoes[i];
        cont[heap[1].second]++;

        heapify_down(1);
    } 

    for (int i = 1; i <= n; i++) {
        printf("%d %d\n", i, cont[i]);
    }

    return 0;
}