#include <cstdio>
#include <cmath>

using namespace std;

int main() {

    int n;
    scanf("%d", &n);

    int tem = 6*n*n - 12*n + 8;

    int um = 6*n*n - 24*n + 24;
    int tres = 8;

    int dois = tem - um - tres;

    int sem = n*n*n - tem;

    printf("%d\n", sem);
    printf("%d\n", um);
    printf("%d\n", dois);
    printf("%d\n", tres);
    
    return 0;
}