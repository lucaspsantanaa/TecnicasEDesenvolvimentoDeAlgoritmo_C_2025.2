#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct aluno {
    char nome[100];
    int rgm;
} t_aluno;

int mostra_nome(t_aluno aluno) {
    printf("RGM do aluno é %s\n", aluno.RGM);
    aluno.RGM = 111111111;

    return aluno.RGM;
}

int main(){
    int idade = 17;
    t_aluno meu_aluno;
    t_aluno turma[40];

    t_aluno * p_meuAluno;

    printf("Um inteiro ocupa %d bytes\n", sizeof(int));
    printf("A estrutura t_aluno ocupa %d bytes\n", sizeof(t_aluno));

    t_aluno * p_turma;

    p_turma = (t_aluno *) malloc(70 * sizeof(t_aluno));

    printf("A area estatica de 40 t_aluno esta em %x\n", turma);
    printf("A posição 1 do array estatico esta no endereço %x\n", &turma[1]);
    printf("A area dinamica de 70 t_aluno estaa em %x\n", p_turma);
    printf("A posição 1 da area dinamica esta no endereço %x\n", &p_turma[1]);
    
    printf("Idade tem %d dentro dela\n", idade);
    printf("A variável idade está no endereço %x\n", &idade);
    printf("meu_aluno foi alocado no endereço %x\n", &meu_aluno);

    meu_aluno.rgm = 12345678;

    printf("O rgm é %d\n", meu_aluno.rgm);
    printf("O rgm está no endereço %x\n", &meu_aluno.rgm);

    p_meuAluno = &meu_aluno;

    printf("O ponteiro contém %x que é o endereço do meu_aluno\n", p_meuAluno);
    printf("O rgm tem o valor %d acessado via o endereço que está no ponteiro p_meuAluno\n", p_meuAluno->rgm);

    turma[0].rgm = 999999999;
    printf("O rgm do aluno índice 0 da turma é %d\n", turma[0].rgm);
    printf("A variável turma foi alocada no endereço %x\n", turma);
    printf("O endereço da turma índice 1 está no endereço %x\n", turma[1]);
}