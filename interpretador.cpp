#ifndef INTERPRETADOR_CPP
#define INTERPRETADOR_CPP
#include<iostream>
#include<map>
#include<unordered_map>
#include<vector>
#include<string>
#include "types.hpp"

using namespace std;

class Interpretador {

private:

unordered_map<string, int> memoria;

public:

void inicia_memoria(const vector<int>& inputs){
    memoria.clear();

    for(int i = 0; i < (int)inputs.size(); i++){
        string var = "X" + to_string(i+1);
        memoria[var] = inputs.at(i);
    }

    memoria["Y"] = 0;

    /*as variáveis auxiliares (Z1, Z2, ...) são inicializadas 
    automaticamente com 0 por causo do unordered_map, que 
    inicializa assim sempre que uma variável nova é acessada pela 
    primeira vez no método run definido mais abaixo*/ 

}

void imprime_snapshot(int contador_programa) const{
    map<string, int> memoria_ord(memoria.begin(), memoria.end());

    cout << "(" << contador_programa << ", {";

    bool primeiro_item = true;

    for(const auto& m: memoria_ord){
        if (!primeiro_item){
            cout << ", ";
        } else {
            primeiro_item=false;
        }

        cout << m.first << "=" << m.second;
    }

    cout << "})\n";
    
}

int run(const vector<Instrucao>& programa, 
    const unordered_map<string, int>& mapa_rotulos, bool snapshots){
        int n = (int)programa.size();
        int contador_programa = 1;

        while(contador_programa >= 1 && contador_programa <= n){

            if(snapshots == true){
                imprime_snapshot(contador_programa);
            }

            Instrucao instrucao = programa[contador_programa - 1];

            if (instrucao.tipo == Op::INC){
                memoria[instrucao.var]++;
                contador_programa++;
            } else if (instrucao.tipo == Op::DEC){
                if(memoria[instrucao.var] > 0){
                    memoria[instrucao.var]--;
                }
                contador_programa++;
            } else if (instrucao.tipo == Op::IFD){
                if(memoria[instrucao.var] != 0){
                    if(instrucao.rotulo_alvo == "E" || mapa_rotulos.count(instrucao.rotulo_alvo) == 0){ 
                        contador_programa = programa.size() + 1;
                    } else {
                        contador_programa = mapa_rotulos.at(instrucao.rotulo_alvo);
                    }
                } else {
                    contador_programa++;
                }

            }
        }

        if(snapshots == true){
            imprime_snapshot(n+1);
        }    

        return memoria["Y"];

    }
};
#endif