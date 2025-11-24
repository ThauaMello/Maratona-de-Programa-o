
   #include <stdio.h>

int main() {

    int idade_1;
    int idade_2;
    int idade_M;
    int total;

    printf("Informe a idade do filho mais novo: ");
    scanf("%d", &idade_1);

    printf("Informe a idade do filho do meio: ");
    scanf("%d", &idade_2);

    printf("Informe a idade da mãe: ");
    scanf("%d", &idade_M);

    total = idade_M - (idade_1 + idade_2);

    printf("%d", total);

    return 0;
}
