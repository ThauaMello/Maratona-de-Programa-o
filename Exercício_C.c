#include <stdio.h>
#include <string.h>

int main() {
    char s[101];
    scanf("%s", s);

    int i = 0, n = strlen(s);
    int soma = 0, qtd = 0;

    while (i < n) {
        if (s[i] == '1' && i + 1 < n && s[i+1] == '0') {
            soma += 10;
            qtd++;
            i += 2;
        } else {
            soma += s[i] - '0';
            qtd++;
            i++;
        }
    }

    printf("%.2f", (double)soma / qtd);

    return 0;
}
