#include "busca_seq_ordenada.hpp"

void swap(int *a, int *b){
    int troca = *b;
    *b = *a;
    *a = troca;
}

void inserction_sorte(int arr[], int n){
    for(int i = 1; i < n; i++){
        int chave = arr[i];
        int j = i -1;

        while(j >= 0 && arr[j] > chave){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = chave;
    }
}


int busca_seq_ordenada(int arr[], int n, int alvo) {
    for(int j = 0; j < n; j++){
        if(arr[j] == alvo){
            return j;
        } else if(arr[j] > alvo){
            return -1;
        }
    }
}

int conta_especialidades_distintas(int arr[], int n){
    inserction_sorte(arr, n);
    int unicos[n]; 
    int contador = 0;

    for (int i = 0; i < n; i++) {
        if (busca_seq_ordenada(unicos, contador, arr[i]) == -1) {
            unicos[contador++] = arr[i];
        }
    }

    return contador;
}



