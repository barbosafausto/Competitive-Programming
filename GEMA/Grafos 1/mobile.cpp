#include <bits/stdc++.h>

using namespace std;

//Móbile
//https://neps.academy/br/exercise/1008

/*
A ideia é fazer uma dfs para contar as peças de cada sub-móbile em O(n).
Caso, em algum momento, o número de móbiles diferir entre sub-móbiles
distintos, basta propagar um indicativo que o móbile é mal balanceado.
*/

#define pb push_back 
const int maxn = 1e5+1;

int n;
vector<int> tree[maxn];

int dfs(int u) {

    int tam = tree[u].size();
    if (tam == 0) return 1; //Se o nó é uma folha, retornamos apenas ele. 

    int tam_sub = dfs(tree[u][0]); //O primeiro sub serve de referência
    if (tam_sub == -1) return -1;

    for (int i = 1; i < tam; i++) {

        int sub_atual = dfs(tree[u][i]);
        if (tam_sub != sub_atual or sub_atual == -1) return -1; //-1: mal balanceado
    }

    return tam_sub*tam + 1; //Retorna total + raiz
}

int main() {

    scanf("%d", &n);

    int i, j;
    for (int k = 0; k < n; k++) {

        scanf("%d %d", &i, &j);
        tree[j].pb(i);
    }

    int ans = dfs(0);

    if (ans == -1) printf("mal\n");
    else printf("bem\n");
}

