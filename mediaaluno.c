#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("*** Programa media de notas/alunos ***\n");

    float nota1, nota2, nota3, nota4;
    float media;

    printf("Digite a primeira nota:\t ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota:\t ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota:\t ");
    scanf("%f", &nota3);

    printf("Digite a quarta nota: \t ");
    scanf("%f", &nota4);

    media = (float)(nota1 + nota2 + nota3 + nota4) / 4;//Utilização do casting para mais precisão no lançamento das notas finais. "Exercício pratico de C - Engenharia de software".

    printf("Nota final : %.1f PONTOS \n\n", media);


    return 0;
}
