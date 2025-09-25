#include <iostream>
#include <iomanip>
#include <vector>
#include "busca_seq_ordenada.hpp"
#include "busca_binaria.hpp"
#include "recursao.hpp"

#define RUN_TEST(name, expr, expected)                                 \
    do {                                                               \
        int result = (expr);                                           \
        std::cout << std::left << std::setw(25) << name                \
                  << ": " << ((result == (expected)) ? "OK" : "FAIL")  \
                  << std::endl;                                        \
    } while(0)

int main() {
    //Vetor desordenado <POPULAR>
    int arr1[] = {10, 20, 10, 30, 20};
    //Tamanho do vetor <ALTERAR>
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    //Vetor ordenado <POPULAR>
    std::vector<int> arr2 = {};
    //Tamanho do vetor <ALTERAR>
    int n2 = 0;
    int n = 10;

    //Eexemplo de chamada da macro RUN_TEST
    //RUN_TEST("Titulo do teste", nome_da_funcao(entradas das funcao), resposta_esperada);
    RUN_TEST("Busca ordenada", conta_especialidades_distintas(arr1, n1), 3);
    RUN_TEST("Busca binaria", busca_binaria(n), 4);
    RUN_TEST("Recursao", recursao("banana ana", 'a'), 6);

    return 0;
}

