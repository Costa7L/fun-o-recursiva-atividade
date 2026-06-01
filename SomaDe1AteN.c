#include <stdio.h>
#include <stdlib.h>

int soma(int n)
{
    if (n == 1)
    {
        return 1;
    }

    return n + soma(n - 1);
}

int main()
{
    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    printf("A soma de 1 ate %d e: %d\n", n, soma(n));

    system("pause");
    return 0;
}