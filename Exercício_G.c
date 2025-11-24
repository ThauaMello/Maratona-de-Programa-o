#include <stdio.h>

int main() {
    int N, H, W;
    scanf("%d %d %d", &N, &H, &W);

    for (int i = 0; i < N; i++) {
        char ida, volta;
        scanf(" %c %c", &ida, &volta);

        char leva_ida = 'N', leva_volta = 'N';

        
        if (ida == 'Y') {
            if (H > 0) {
                leva_ida = 'Y';
                H--;     
                W++;     
            } else {
                leva_ida = 'Y';
                W++;
            }
        }
        else {
            if (W == 0 && H > 0) {
                leva_ida = 'Y';
                H--;
                W++;
            }
        }

        if (volta == 'Y') {
            if (W > 0) {
                leva_volta = 'Y';
                W--;
                H++;
            } else {
                leva_volta = 'Y';
                H++;
            }
        }
        else {
            if (H == 0 && W > 0) {
                leva_volta = 'Y';
                W--;
                H++;
            }
        }

        printf("%c %c\n", leva_ida, leva_volta);
    }

    return 0;
}
