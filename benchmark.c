#include <stdio.h>
#include <math.h>
#include <string.h>
#include <time.h>
#include <windows.h>
#include <stdlib.h>

int main() {

    clock_t start = clock(); //Comeca a contar o tempo necessario para a execucao do programa em milissegundos
    
    SYSTEM_INFO info;//funcao usada para monitorar o sistema
    GetSystemInfo(&info);

    MEMORYSTATUSEX memoria;//pega informacoes da memoria
    memoria.dwLength = sizeof(memoria);

    if (!GlobalMemoryStatusEx(&memoria)) {
        perror("Erro ao obter status de memoria.");
        return 1;
    }

    double memoriaTotal = (double) memoria.ullTotalPhys; //passa a memoria total como double
    double memoriaDisponivel = (double) memoria.ullAvailPhys;//passa a memoria disponivel como double

    printf("pegaremos numeros especificos para realizar a execucao do programa\n");

    int numero = 4;

    int X = 3;

    long resultado = numero;//tipos long permitem armazenar um numero maior na variavel
    int anterior = resultado -1;//peega a variavel resultado com o valor de numero e subtrai 1

     for(int i = 0; i < X; i++)//repete a multiplicacao do numero anterior ao resultado atualizado e multiplica com o reusltado X vezes
     {
        resultado *= anterior;
        anterior = resultado - 1;
    } 
    printf("resultado da multiplicacao: %ld\n", resultado);

    for(int i = 0; i < X; i++)//repete a soma do numero anterior ao resultado e soma com o reusltado X vezes
     {
        resultado += anterior;
        anterior = resultado - 1;
    } 
    printf("resultado da soma: %ld\n", resultado);

    fflush(stdin);//limpa o buffer para evitar conflitos entre long, int e char

    char *palavra = "Os galhos balancam. O vento descendo do topo da montanha faz a floresta farfalhar. E entao as flores se espalham, o vento para, e a lua escurece.";//variavel do tipo char com limite de 9999 caracteres
    //determina a frase a ser repetida
    printf("Agora, a frase Os galhos balancam. O vento descendo do topo da montanha faz a floresta farfalhar. E entao as flores se espalham, o vento para, e a lua escurece. será repetida %ld vezes", resultado);
     

    for(int i = 0; i < resultado; i++)//repete a frase
    {
        printf("%s\n", palavra);
    }

    clock_t end = clock();//termina de contar o tempo de execucao do programa em milissegundos
    double tempo = (double) (end - start) / CLOCKS_PER_SEC;//passa o tempo de execucao do programa para segundos

    
    double memoriaUsada = memoriaTotal - memoriaDisponivel;

    printf("memoria total da maquina: %.2f\n", memoriaTotal/(1024*1024*1024));//as memorias sao divididas por 1024^3 para
    printf("memoria disponivel: %.2f\n", memoriaDisponivel/(1024*1024*1024));//transformar byte em gigabyte
    printf("memoria em uso: %.2f\n", memoriaUsada/(1024*1024*1024));

    printf("numero de nucleos usados: %ld\n", info.dwNumberOfProcessors);//pega a quantidade de nucles usados pelo processador
    printf("Tempo de execucao do programa: %.6lf\n", tempo);

    if (tempo < 21) {//exibe uma nota para a maquina com base no tempo de execucao
    printf("nota 10");
    } else if (tempo < 21) {
    printf("nota 9");
    } else if (tempo < 31) {
    printf("nota 8");
    } else if (tempo < 41) {
    printf("nota 7");
    } else if (tempo < 51) {
    printf("nota 6");
    } else if (tempo < 61) {
    printf("nota 5");
    } else if (tempo < 71) {
    printf("nota 4");
    } else if (tempo < 81) {
    printf("nota 3");
    } else if (tempo < 91) {
    printf("nota 2");
    } else {
    printf("nota 1");
    }
    
    return 0;//fim fo programa
}
    