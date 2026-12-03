#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int zetsu;
    for (int i = 1; i <= n; i++) {
        scanf("%d", &zetsu);
        printf("%d%c", zetsu * i, (i == n) ? '\n' : ' ');
    }

    return 0;
}