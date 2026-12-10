#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
#include <string>
#include "types.hpp"
#include "interpretador.cpp"
#include "parser.cpp"
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]){

    Parser parser;

    bool snapshots = false;

    vector<int> inputs;
    vector<Instrucao> program;
    unordered_map<string, int> label_map;

    for(int i=1; i<argc; i++){
        string teste = argv[i];
        if(teste == "-v"){
            snapshots = true;
        }else{
            inputs.push_back(atoi(argv[i]));    
            cout << "input: " << argv[i] << "\n";
        }

    }

    if(snapshots){
        cout << "booleano snapshots eh true\n";
    }

   

    parser.transf_programa(program, label_map);

    Interpretador interpretador;

    interpretador.inicia_memoria(inputs);
    
    int resultado_y = interpretador.run(program, label_map, snapshots);
    std::cout << "Y = " << resultado_y << "\n";


    return 0;
}