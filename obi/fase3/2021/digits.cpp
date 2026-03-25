#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e3+10;

char val[maxn];

string monta(int start, int tam) {

    string aux = "";
    
    for (int i = start; i <= tam; i++) 
        aux += val[i];

    return aux;
}

string upd(string str) {

    //So tenho 9s?

    int upd = 1;
    for (int i = str.size()-1; i >= 0; i--) {

        if (str[i] == '9') 
            str[i] = '0';

        else {
            str[i]++;
            upd = 0;
        }

        if (upd == 0) break;
    }

    if (upd) str = '1' + str;

    return str;
}

int main() {

    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) scanf(" %c", &val[i]);

    
    string ini;
    for (int tam = 1; tam <= n; tam++) {

        ini = monta(1, tam);

        
        string match = upd(ini);
        string cand = "";

        for (int j = tam+1; j <= n; j++) {

            cand += val[j];             

            if (cand == match) {

                cand = "";
                match = upd(match);

            }

        }
        if (cand == "") {
            printf("%s\n", ini.c_str());
            return 0;
        }
    }

    printf("%s\n", ini.c_str());
}