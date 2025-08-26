#include <stdio.h>
#include <stdlib.h>



int main()
{
    char nome[50];
    float peso, altura, imc;
    puts("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    printf("Digite seu peso (kg): ");
    scanf("%f", &peso);
    printf("Digite sua altura (centimetros): ");
    scanf("%f", &altura);
    altura = altura / 100; // Convertendo cm para metros
    imc = peso / (altura * altura);
    printf("%s, seu IMC é: %.2f\n", nome, imc);
    if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } else if (imc >= 18.5 && imc < 24.9) {
        printf("Peso normal\n");
    } else if (imc >= 25 && imc < 29.9) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }

    return 0;
}
