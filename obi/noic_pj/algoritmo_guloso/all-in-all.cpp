//https://onlinejudge.org/external/103/10340.pdf

#include <cstdio>
#include <vector>

using namespace std;

vector <char> t;
vector <char> s;

int main() {

    char l;
    while (1) {

        int flag, size = 0;
        while ((flag = scanf("%c", &l)) == 1) {

            if (l == ' ') break;

            s.push_back(l);
        }

        if (flag != 1) break;
        
        while (scanf("%c", &l)) {
            if (l == '\n') break;
            
            t.push_back(l);
        }

        int tam = s.size(), cont = 0;
        for (auto l:t) {

            if (s[cont] == l) cont++;

            if (cont == tam) {
                printf("Yes\n");
                break;
            }
        }

        if (cont < tam) printf("No\n");

        t.resize(0);
        s.resize(0);

    }

    return 0;
}