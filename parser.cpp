#ifndef PARSER_CPP
#define PARSER_CPP
#include "types.hpp"
#include <iostream>
#include <sstream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

class Parser{
    private:

    public:
    string trim(const string& s){
        size_t start = s.find_first_not_of(" \t\n");
        if(start == string::npos) return "";
        size_t end = s.find_last_not_of(" \t\n");
        return s.substr(start, end - start + 1);
    }

    Instrucao transf_linha(const string& s){
        Instrucao inst;
        string line = trim(s);

        // [A] V <- V + 1
        if(!line.empty() && line[0] == '['){
            size_t fecho = line.find("]");
            if(fecho != string::npos){
                inst.rotulo = line.substr(1, fecho - 1);
                line = trim(line.substr(fecho + 1));
            }
        }

        //V <- V + 1
        //V <- V - 1
        //IF V != 0 GOTO A
        if(line.find("+") != string::npos){
            inst.tipo = Op::INC;
            stringstream ss(line);

            string valor;
            ss >> valor; 
            inst.var = valor;
        }else if(line.find("-") != string::npos){
            inst.tipo = Op::DEC;
            stringstream ss(line);

            string valor;
            ss >> valor;
            inst.var = valor;
        }else if(line.find("IF") != string::npos){
            inst.tipo = Op::IFD;
            stringstream ss(line);

            string ignora, valor, alvo;
            ss >> ignora >> valor >> ignora >> ignora >> ignora >> alvo;

            inst.var = valor;
            inst.rotulo_alvo = alvo;
        }
        return inst;
    }

    void transf_programa(vector<Instrucao>& programa, unordered_map<string, int>& mapa){
            string linha;
            while(getline(cin, linha)){
                linha = trim(linha);

                if(linha.empty()){
                    continue;
                }

                Instrucao inst = transf_linha(linha);
                programa.push_back(inst);

                if(!inst.rotulo.empty()){
                    mapa[inst.rotulo] = programa.size();
                }
            }
        }
};
#endif