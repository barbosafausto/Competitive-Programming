#include <bits/stdc++.h>

using namespace std;

//Pedágio (OBI 2002)
//https://neps.academy/br/exercise/643

int c, e, l, p, teste = 1;

int main() {

    while (true) {

        scanf("%d %d %d %d", &c, &e, &l, &p);
        if (!c) break;
        
        //Grafo
        vector<int> grafo[c+1];
        int x, y;
        for (int i = 1; i <= e; i++) {

            scanf("%d %d", &x, &y);

            grafo[x].push_back(y);
            grafo[y].push_back(x);
        }
        
        //Inicialização dos pedagios
        int pedagio[c+1];
        for (int i = 1; i <= c; i++)
            pedagio[i] = 51; //Imposível passar de 50 
        pedagio[l] = 0;

        //BFS
        queue<int> fila;
        fila.push(l);

        while (!fila.empty()) {

            int u = fila.front();
            fila.pop();

            for (auto v:grafo[u]) {

                if (pedagio[v] <= 50) continue;
                pedagio[v] = pedagio[u] + 1;

                fila.push(v);
            }
        }

        //Podemoms ir em todos com pedagio <= p
        printf("Teste %d\n", teste++);
        for (int i = 1; i <= c; i++) {

            if (i != l && pedagio[i] <= p) printf("%d ", i);
        }
        printf("\n\n");
    }
    return 0;
}