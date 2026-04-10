#include<stdio.h>

int main(){
	int cont_linear=0, cont_bin=0, meio = 0, inicio = 0;
	int cpfs_inativos[20] = {11, 22, 33, 44, 55, 66, 77, 88, 99, 110};
	int tamanho = 10;
	int alvo = 99;
	int encontrou_linear = 0;
	int encontrou_bin = 0;
	int fim = tamanho - 1;
	int pos = 0;
	int valor; 
	int escolha = 0;
	

    printf("1. Adicionar CPF\n2. Sair\n");
    scanf("%d", &escolha);

    while (escolha != 2) {

        if (escolha == 1) {

            if (tamanho >= 20) {
                printf("Lista cheia!\n");
            } else {
                printf("INSIRA UM NOVO CPF: ");
                scanf("%d", &valor);

                // encontrar posição
                int pos = 0;
                while (pos < tamanho && cpfs_inativos[pos] < valor) {
                    pos++;
                }

                // deslocar
                for (int i = tamanho; i > pos; i--) {
                    cpfs_inativos[i] = cpfs_inativos[i - 1];
                }

                // inserir
                cpfs_inativos[pos] = valor;
                tamanho++;

                printf("CPF inserido!\n");
            }
        }

        // mostrar menu de novo
        printf("\n1. Adicionar CPF\n2. Sair\n");
        scanf("%d", &escolha);
    }
    
	for(int i=0; i<tamanho; i++){
		printf("%d\n", cpfs_inativos[i]);
	}

	printf("--- FASE 1 : BUSCA POR CPF %d ---\n", alvo);
	
	for(int i=0; i<tamanho; i++){
		cont_linear ++;
		if(cpfs_inativos[i] == alvo){
			encontrou_linear = 1;
			break;
		}
	}
	
	if (encontrou_linear == 1){
		printf("--- BUSCA LINEAR ---\nCPF %d ENCONTRADO EM %d PASSOS\n", alvo, cont_linear);	
	}
	
	while(inicio <= fim){
		cont_bin ++;
		int meio = inicio + ((fim - inicio)/2);
			if(cpfs_inativos[meio] == alvo){
				encontrou_bin = 1;
				break;
			}
			if(cpfs_inativos[meio]<alvo){
				inicio = meio + 1;
			
			}
		
			else{
				fim = meio -1;
			}
		
		
	}
	if(encontrou_bin == 1){
		printf("--- BUSCA BINARIA ---\nCPF %d ENCONTRADO EM %d PASSOS\n", alvo, cont_bin);
	}
	
	
	
	return 0;
}
