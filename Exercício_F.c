#include <stdio.h>
#include <stdint.h>

int main(void) {
    int N;
    while (scanf("%d", &N) == 1) {
        if (N == 0) break; 
        int prev, cur;
        if (N <= 0) {
            printf("0\n");
            continue;
        }
        scanf("%d", &prev);
        int r = 1; 
        for (int i = 1; i < N; ++i) {
            scanf("%d", &cur);
            if (cur < prev) ++r;
            prev = cur;
        }
        
        int k = 0;
        unsigned int pow2 = 1;
        while (pow2 < (unsigned)r) {
            pow2 <<= 1;
            ++k;
        }
        printf("%d", k);
    }
    return 0;
}
