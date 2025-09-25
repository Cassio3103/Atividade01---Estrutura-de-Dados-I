#include "recursao.hpp"
#include <string>
using std::string;

int recursao(const string palavra, char alvo){
    if(palavra.empty()){
        return 0;
    }
    else if (palavra[0] == alvo){
        return recursao(palavra.substr(1), alvo) + 1;
    } else {
        return recursao(palavra.substr(1), alvo);
    }
}
