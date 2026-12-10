using namespace std;
#include<unordered_map>
#include<vector>
#include<string>
#include "types.h"

class Interpretador {
private:
unordered_map<string, int> memoria;

void inicia_memoria(const vector<int>& inputs){

}

void imprime_snapshot(int contador_programa) const{

}

int run(const vector<Instrucao>& programa, 
    const unordered_map<string, int>& mapa_rotulos, bool verboso){
        int contador_programa = 1;

        while(contador_programa >= 1 && contador_programa <= (int)programa.size()){

            if(verboso==true){
                imprime_snapshot(contador_programa);
            }

            Instrucao instrucao = programa[contador_programa - 1];

            if (instrucao.tipo == Op::INC){


            }

            if (instrucao.tipo == Op::DEC){

            }

            if (instrucao.tipo == Op::IFD){

            }

        }

    }

public:




};