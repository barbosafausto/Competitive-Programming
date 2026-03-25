#include <bits/stdc++.h>

using namespace std;

//C. Fox and Names
//https://codeforces.com/problemset/problem/510/C

const int maxn = 100+5;

int n;
vector<int> grafo[maxn];
int grau[maxn];

bool compara(char prev[], char atual[]) {


    for (int i = 0; i < min(strlen(prev), strlen(atual)); i++) {
        
        if (prev[i] != atual[i]) {

            //letra que antecede -> letra que sucede
            grafo[ prev[i] - 'a' ].push_back( atual[i] - 'a');
            grau[ atual[i] - 'a' ]++;

            return true;
        }
    }

    if (strlen(prev) > strlen(atual)) return false; //Impossible
                                                    
    return true;                                    
}

queue<char> fila;
void solve(int i, int ref) {

    if (i == 26) return;

    if (grau[i] == 0) {

        fila.push(i+'a');
        for (auto j:grafo[i]) {

            grau[j]--;
            if (grau[j] == 0 and j < ref) { 

                //Vamos resolver um node atrasado, a referencia a-z nao muda
                solve(j, ref);

            }
        }
    }

    //So vamos pra frente na ordem a-z se i == ref, caso contrario so voltamos para resolver um atraso
    if (i == ref) solve(i+1, ref+1);
}

int main() {

    scanf("%d", &n);

    char prev[105], atual[105];
    scanf(" %s", prev);

    for (int i = 1; i < n; i++) {
        
        scanf(" %s", atual);

        if (!compara(prev, atual)) { //Retorna falso se |prev| > |atual| e atual eh prefixo de prev.

            printf("Impossible\n");
            return 0;
        };

        strcpy(prev, atual);
    }

    solve(0, 0);

    if (fila.size() < 26) printf("Impossible\n"); //Existe algum ciclo no grafo
    else {
        while (!fila.empty()) {

            printf("%c", fila.front());
            fila.pop();
        }
        printf("\n");
    }
    
    return 0;
}   