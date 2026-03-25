// https://judge.beecrowd.com/pt/problems/view/1222

#include <cstdio>
#include <cstring>

int main() {

    int palavras, linhap, caracl;
    char c ;
    while (scanf("%d %d %d", &palavras, &linhap, &caracl) == 3) {
        
        while ((c = getchar()) != '\n');

        int carac = 0, lin = 1, pag = 1;
        int tam;
        char palavra[caracl+1];
        for (int i = 0; i < palavras; i++) {

            scanf("%s", palavra);
            tam = strlen(palavra);
            carac += tam;

            //Cabe perfeitamente
            if (carac == caracl) {
                if (i != palavras-1) lin++;
                carac = 0;

                getchar(); //espaço não é considerado
            }

            //Passa do limite, vai para a próxima linha
            else if (carac > caracl) {
                lin++;
                carac = tam;

                if (i != palavras-1) carac++, getchar();
                else getchar(); // /n é consumido
                
            }

            //Tem espaço
            else if (carac < caracl) {
                if (i != palavras-1) carac++, getchar(); //Espaço considerado
                else getchar(); 
            }

            if (lin > linhap) { //Mais páginas se necessário
                pag++;
                lin = 1;
            }
        }
        printf("%d\n", pag);
    }
}