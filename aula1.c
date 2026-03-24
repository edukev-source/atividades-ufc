#include <stdio.h>
#include <stdlib.h>

void Autoavaliacao();
void questaoUm();
void questaoDois();
void questaoTres();
void questaoQuatro();
void questaoCinco();

int main()
{
    int escolha;
    int repetir = 1;

while (repetir == 1)
{

    printf("Escolha uma questão(0, 1, 2...): ");
    scanf("%d", &escolha);


     switch (escolha)
    {
    case 0:
        Autoavaliacao();
        break;
    case 1:
        questaoUm();
        break;
    case 2:
        questaoDois();
    break;
    case 3:
        questaoTres();
        break;
    case 4:
        questaoQuatro();
        break;
    case 5:
        questaoCinco();
        break;
    default:
        break;
    }
    printf("\nDeseja repetir a operação(digite 1)? ");
    scanf("%d", &repetir);
}

        printf("\n");

  return 0;

}



void Autoavaliacao(){
    int x, y, z;

    printf("Digite o valor de x: ");
    scanf("%d", &x);
    printf("Digite o valor de y: ");
    scanf("%d", &y);
    printf("Digite o valor de z: ");
    scanf("%d", &z);

    printf("\nx = %d y = %d z = %d", x,y,z);
    z = x++;
    printf("\nx = %d y = %d z = %d", x,y,z);
    z=++y;
    printf("\nx = %d y = %d z = %d", x,y,z);
    x=x-y+z;
    printf("\nx = %d y = %d z d %d", x,y,z);
    y=x-z--;
    printf("\nx = %d y = %d z = %d", x,y,z);


}

void questaoUm(){
    float nota1;
    printf("nota do aluno: ");
    scanf("%f", &nota1);

    if (nota1 < 6)
    {
        printf("Reprovado! A nota foi: %.2f", nota1);
    } else if(nota1 >= 6){
        printf("Aprovado! A nota foi: %2.f", nota1);
    }
    
}

void questaoDois(){
    int nota1, nota2;
    printf("Digite a primeira nota: ");
    scanf("%d", &nota1);
    printf("Digite a segunda nota: ");
    scanf("%d", &nota2);

    float media = (nota1+nota2)/2.0;

    if (media >= 6)
    {
        printf("Aprovado! A nota foi: %.2f", media);
    }
    else if(media < 6){
        printf("Reprovado! A nota foi %2.f", media);
    }
    

}

void questaoTres(){
    int nota1, nota2; 
    float media_p;
    float peso1 = 2.0, peso2 = 3.0;

    printf("Digite a primeira nota: ");
    scanf("%d", &nota1);
    printf("Digite a segunda nota: ");
    scanf("%d", &nota2);

    media_p = (float)((nota1*peso1+nota2*peso2)/(peso1+peso2)); 
    
    if (media_p >= 6)
    {
        printf("Aprovado! Sua nota foi: %.2f", media_p);
    }else if(media_p < 6){
        printf("Reprovado! Sua nota foi: %.2f", media_p);
    }
    

}

void questaoQuatro(){
    int num1, num2, num3;
    float media;

    printf("Digite o primeiro valor: ");
    scanf("%d", &num1);
    printf("Digite o segundo valor: ");
    scanf("%d", &num2);
    printf("Digite o terceiro valor: ");
    scanf("%d", &num3);

    media = (float)(num1+num2+num3)/3.0;

    if (num1 > num2 & num1 > num3)
    {
        printf("O número 1 é o maior!");
    }else if(num2 > num1 & num2 > num3){
        printf("O número 2 é o maior!");
    }else if(num3 > num2 & num3 > num1){
        printf("O número 3 é o maior!");
    }
    else{
        printf("A dois números iguais");
    }

    printf("\nA média é: %.2f", media);

}

void questaoCinco(){
    float num1, num2, num3;
    float media;

    printf("Digite o primeiro valor: ");
    scanf("%f", &num1);
    printf("Digite o segundo valor: ");
    scanf("%f", &num2);
    printf("Digite o terceiro valor: ");
    scanf("%f", &num3);

    media = (float)(num1+num2+num3)/3.0;

    if (num1 > num2 & num1 > num3)
    {
        printf("O número 1 é o maior!");
    }else if(num2 > num1 & num2 > num3){
        printf("O número 2 é o maior!");
    } else if(num1 == num2 || num2 == num3 || num3 == num1){
        printf("Ha dois números iguais");
    }
    else{
        printf("O número 3 é o maior!");
    }

    printf("\nA média é: %.2f", media);
}