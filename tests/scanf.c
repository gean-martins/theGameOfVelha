/*
    dá pra pedir um número e ignorar o "\n" mesmo se o usuário digitar uma letra?
*/

#include <stdbool.h>
#include <stdio.h>

void limpar_buffer() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int main(){

    bool invalidOption;
    int number;

    do{
        printf("Digite um numero entre 0 a 10: ");
        scanf("%d", &number);
        limpar_buffer();

        if(number >= 0 && number < 11){
            invalidOption = false;
        } else {
            invalidOption = true;
            printf("Numero invalido, tente novamente...\n");
        }
    } while (invalidOption);
    
    printf("Saindo...\n");

    return 0;
}

/*
    a função "limpar_buffer()" consegue limpar o buffer, consumindo o \n, mas porque isso funciona?
*/
