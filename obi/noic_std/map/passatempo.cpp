// https://olimpiada.ic.unicamp.br/pratique/ps/2021/f2/passatempo/

#include <cstdio>
#include <string>
#include <cstring>
#include <map>

using namespace std;

const int maxn = 110;
const int inf = 1e9+10;

int l, c;
char let[maxn][maxn][3];
int val[maxn][maxn];

map<string, int> ans;

void atualiza_val(char word[]) {

    for (int i = 1; i <= l; i++) {
        for (int j = 1; j <= c; j++) {
            if (!strcmp(let[i][j], word)) val[i][j] = ans[word];
        }
    }
}

int solve() {

    int unica, cont, solved = 1, ac;

    //Varrerei primeiro todas as linhas
    for (int i = 1; i <= l; i++)  {

        char word[3] = "XX";
        unica = 1;
        cont = 0;
        ac = 0;

        for (int j = 1; j <= c; j++) {

            if (val[i][j] != inf) {
                ac += val[i][j];

                continue; //Vejo se já calculei essa
            }

            if (word[0] == 'X') strcpy(word, let[i][j]), cont++; //Senão, registro ela

            else if (strcmp(word, let[i][j])) {
                unica = 0; //Tenho duas palavras distintas, então não consigo calcular agora
                break;
            } 

            else cont++; //Tenho palavras iguais, então incremento
        }
        if (unica && word[0] != 'X') { //Se palavra válida
            ans[word] = (val[i][c+1] - ac) / cont; //Registro seu valor
            atualiza_val(word); //Atualizo a matriz de valores
            solved = 0; //Ainda não resolveu
        }
    }

    ///Agora, faço a mesma coisa para as colunas
    for (int j = 1; j <= c; j++)  {

        char word[3] = "XX";
        unica = 1;
        cont = 0;
        ac = 0;

        for (int i = 1; i <= l; i++) {

            if (val[i][j] != inf) {
                ac += val[i][j];

                continue;
            }; //Vejo se já calculei essa

            if (word[0] == 'X') strcpy(word, let[i][j]), cont++; //Senão, registro ela

            else if (strcmp(word, let[i][j])) {
                unica = 0; //Tenho duas palavras distintas, então não consigo calcular agora
                break;
            } 

            else cont++; //Tenho palavras iguais, então incremento
        }
        if (unica && word[0] != 'X') { //Se palavra válida
            ans[word] = (val[l+1][j] - ac) / cont; //Registro seu valor
            atualiza_val(word); //Atualizo a matriz de valores
            solved = 0; //Ainda não resolveu
        }
    }
    return solved;
}

int main() {

    scanf("%d %d", &l, &c);

    for (int i = 1; i <= l; i++) {
        for (int j = 1; j <= c; j++) {
            scanf(" %s", let[i][j]); //Letras da linha i
            val[i][j] = inf; //Valores inicializados com inf
        } 
        scanf("%d", &val[i][c+1]); //Somas de cada linha
    }

    for (int i = 1; i <= c; i++)
        scanf("%d", &val[l+1][i]); //Somas de cada coluna

    //O código acima funciona perfeitamente

    while (!solve());

    for (auto pair:ans) {
        printf("%s %d\n", pair.first.c_str(), pair.second);
    }

    return 0;
}