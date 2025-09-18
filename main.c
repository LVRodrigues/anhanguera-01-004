#include <stdio.h>
#include <stdlib.h>

float calcular_salario_bruto(float valor_hora, int horas);
float calcular_descontos(float salario_bruto);
float calcular_salario_liquido(float salario_bruto, float descontos);
void reportar_resultado(float salario_bruto, float descontos, float salario_liquido);

const float DESCONTO = 0.09;

int main(int argc, char const *argv[]) {
    float valor_hora;
    int horas;

    float salario_bruto;
    float descontos;
    float salario_liquido;

    printf("Informe o valor de trabalho por hora: ");
    scanf("%f", &valor_hora);
    printf("Informa o total de horas trabalhadas: ");
    scanf("%d", &horas);

    salario_bruto = calcular_salario_bruto(valor_hora, horas);
    descontos = calcular_descontos(salario_bruto);
    salario_liquido = calcular_salario_liquido(salario_bruto, descontos);

    reportar_resultado(salario_bruto, descontos, salario_liquido);

    return EXIT_SUCCESS;
}

float calcular_salario_bruto(float valor_hora, int horas) {
    printf("... calculando o salário bruto ...\n");
    return valor_hora * horas;
}

float calcular_descontos(float salario_bruto) {
    printf("... calculando os descontos ...\n");
    return salario_bruto * DESCONTO;
}

float calcular_salario_liquido(float salario_bruto, float descontos) {
    printf("... calculando o salário líquido ...\n");
    return salario_bruto - descontos;
}

void reportar_resultado(float salario_bruto, float descontos, float salario_liquido) {
    printf("Salário Bruto..: R$ %.2f.\n", salario_bruto);
    printf("Descontos......: R$ %.2f.\n", descontos);
    printf("Salário Líquido: R$ %.2f\n.", salario_liquido);
}