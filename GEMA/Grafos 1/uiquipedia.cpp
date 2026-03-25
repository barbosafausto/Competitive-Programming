#include <bits/stdc++.h>

using namespace std;

//Uiquipédia
//https://neps.academy/br/exercise/606

const int maxs = 100+5;

int n;

map<string, int> mapa; //Associar cada página a um inteiro
vector<vector<int>> grafo; //Lista de adjacência
vector<string> paginas; //Lista de páginas

//BFS
queue<int> fila; 
vector<int> vis;
vector<int> cliques;

bool compara(string& a, string& b) { //Ordem crescente

    return (a < b);
}

int main() {

    scanf("%d", &n);
    grafo.resize(2*n); //Não sei quantas páginas serão, então chuto uma quantidade segura.

    int cont = 0;
    char tmp[maxs];
    string str1, str2;
    
    //Construção de links diretos O(cont*s*log cont)
    for (int i = 0; i < n; i++) {
        scanf(" %s", tmp);
        str1 = tmp;

        if (mapa.find(str1) == mapa.end())  { //Se é uma página nova, registro

            mapa[str1] = cont; //Vou dar um código inteiro para a página
            paginas.push_back(str1);
            cont++;
        }

        scanf(" %s", tmp);
        str2 = tmp;

        if (mapa.find(str2) == mapa.end()) { //Idem

            mapa[str2] = cont;
            paginas.push_back(str2);
            cont++;

        }

        grafo[mapa[str1]].push_back(mapa[str2]); //Atualizo minha lista de adjacência
    }

    //Construção de links vizinhos O(cont*s*log cont)
    sort(paginas.begin(), paginas.end(), compara);

    //Para cada elemento, podemos ir para seus vizinhos
    //O(cont * s * log cont)
    for (int i = 0; i < paginas.size(); i++) { 

        for (int j = i-1; j <= i+1; j += 2) {
            
            if (j >= 0 and j < paginas.size())

                grafo[ mapa[paginas[i]] ].push_back(mapa[paginas[j]]);
        }
    }

    //Recebimento da partida e do destino
    scanf(" %s", tmp);
    str1 = tmp;
    
    scanf(" %s", tmp);
    str2 = tmp;

    int partida = mapa[str1]; //Códigos das páginas
    int destino = mapa[str2];
    
    //BFS
    fila.push(partida);
 
    vis.resize(cont, 0);
    cliques.resize(cont, 0);

    vis[partida] = 1;

    bool flag = false;
    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:grafo[u])  {

            if (vis[v]) continue;
            vis[v] = 1;
            cliques[v] = cliques[u] + 1;

            if (v == destino) {

                flag = true;
                break;
            }

            fila.push(v);
        }

        if (flag) break;
    }

    printf("%d\n", cliques[destino]);
}