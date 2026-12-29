#include <stdio.h>
#include <stdlib.h>

int alocar_vetor(int **v , int *tamanho)
{
    int n;
    int qtd = 0;
    do{
       printf("Digite os valores para alocação do vetor: \n");
       scanf("%d" , &n);
       if(n != 0){
         if(qtd >= *tamanho){
           int nova_capacidade = *tamanho * 2;
           int *temp = realloc(*v, nova_capacidade * sizeof **v);

           if(!temp){
            printf("Realoc falhou\n");
            break;
           }
           printf("capacidade: %d -> %d\n", *tamanho, nova_capacidade);
           *v = temp;
            *tamanho = nova_capacidade;
         }
         (*v)[qtd] = n;
         qtd++;
       }

    } while(n != 0);

 return qtd;
}
void exibir_vetor(int *v , int tamanho){
    for(int i = 0; i < tamanho; i++){
        printf("Valores do Array: %d\n" , v[i]);

    }
}
int main(){
int tamanho = 2;

int *vetor = (int *) malloc(tamanho * sizeof(int));

int quantidade = alocar_vetor(&vetor , &tamanho);

printf("tamanho: %d\n" , tamanho);
exibir_vetor(vetor, quantidade);



free(vetor);
return 0;
}
