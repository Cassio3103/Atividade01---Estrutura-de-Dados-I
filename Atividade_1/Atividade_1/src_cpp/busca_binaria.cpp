#include "busca_binaria.hpp"
#include <vector>
using std::vector;

namespace {
int n = 10; /*Evitar conflitos posteriores com variavéis globais*/
int bad = 4;
}

bool isBadVersion(int version){
    return version >= bad;
}

int busca_binaria(int n) {
    int esquerda = 1;
    int direita = n;

    while (esquerda < direita){
        int meio = (esquerda + direita) / 2;

        if(isBadVersion(meio)){
            direita = meio;
        } else {
            esquerda = meio + 1;
        }
    }
    return esquerda;
}






