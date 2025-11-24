

#include <stdio.h>
#include <string.h>

int main() {
    int D;
    while (scanf("%d", &D) != EOF) {

        char linha1[500], linha2[500], linha3[500];
        char braille[10][3][3] = {
            {"*.", "**", ".."}, // 0
            {"*.", "..", ".."}, // 1
            {"*.", "*.", ".."}, // 2
            {"**", "..", ".."}, // 3
            {"**", ".*", ".."}, // 4
            {"*.", ".*", ".."}, // 5
            {"**", "*.", ".."}, // 6
            {"**", "**", ".."}, // 7
            {"*.", "**", ".."}, // 8
            {".*", "*.", ".."}  // 9
        };

        // Lê as três linhas
        scanf(" %[^\n]", linha1);
        scanf(" %[^\n]", linha2);
        scanf(" %[^\n]", linha3);

        // quebrando as linhas em células
        char c1[100][3], c2[100][3], c3[100][3];

        int i = 0;
        char *tok;

        tok = strtok(linha1, " ");
        while (tok != NULL) {
            strcpy(c1[i], tok);
            tok = strtok(NULL, " ");
            i++;
        }

        i = 0;
        tok = strtok(linha2, " ");
        while (tok != NULL) {
            strcpy(c2[i], tok);
            tok = strtok(NULL, " ");
            i++;
        }

        i = 0;
        tok = strtok(linha3, " ");
        while (tok != NULL) {
            strcpy(c3[i], tok);
            tok = strtok(NULL, " ");
            i++;
        }

        for (int d = 0; d < D; d++) {
            for (int num = 0; num < 10; num++) {
                if (strcmp(c1[d], braille[num][0]) == 0 &&
                    strcmp(c2[d], braille[num][1]) == 0 &&
                    strcmp(c3[d], braille[num][2]) == 0) {
                    printf("%d", num);
                    break;
                }
            }
        }

        printf("\n");
    }
    return 0;
}
