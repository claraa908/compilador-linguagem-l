#ifndef TYPE_HPP
#define TYPE_HPP
#include <string>

using namespace std;

enum class Op {INC, DEC, JMP};

/**
 * Estrutura da linha de comando
 */
struct Instrucao{
    Op tipo;
    string var;
    string rotulo;
    string rotulo_alvo;
    string linha_codigo;
};
#endif