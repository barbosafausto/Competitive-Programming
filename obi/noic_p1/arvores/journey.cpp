// https://codeforces.com/contest/839/problem/C

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

const int maxn = 1e5+10;

int n;
vector<int> arvore[maxn];
int vis[maxn], dist[maxn];
double prob[maxn];

queue<int> fila;

int main() {

    scanf("%d", &n);

    int c1, c2;
    for (int i = 1; i <= n-1; i++) {
        scanf("%d %d", &c1, &c2);

        arvore[c1].push_back(c2);
        arvore[c2].push_back(c1);
    }
    
    arvore[1].push_back(0); //Colocando 0 como pai de 1, para todos terem grau-1 filhos
    vis[0] = 1; //Não é visitável
    
    prob[1] = 1; //Probabilidade base
    dist[1] = 0; //Distância base

    fila.push(1); //Começo da viagem
    double ans = 0, cont = 0;
    while(!fila.empty()) { //Até visitar todo mundo

        int atual = fila.front();
        fila.pop();

        vis[atual] = 1;

        int num_filhos = arvore[atual].size()-1;
        if (!num_filhos) ans += prob[atual]*dist[atual], cont += prob[atual];
        
        for (auto f:arvore[atual]) {

            if (!vis[f]){

                fila.push(f);

                dist[f] = dist[atual] + 1;
                prob[f] = prob[atual]/num_filhos;
                
            } 
        }
    }
    ans = ans/cont;
    printf("%.15f\n", ans);
    return 0;
}