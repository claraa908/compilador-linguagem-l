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

    bool verbose = false;

    vector<int> inputs;
    vector<Instrucao> program;
    unordered_map<string, int> label_map;

    for(int i=1; i<argc; i++){
        string teste = argv[i];
        if(teste == "-v"){
            verbose = true;
        }else{
            inputs.push_back(atoi(argv[i]));    
            cout << "input: " << argv[i] << "\n";
        }

    }

    if(verbose){
        cout << "boleando verbose eh true\n";
    }

   

    parser.transf_programa(program, label_map);

    Interpretador interpretador;

    interpretador.inicia_memoria(inputs);
    
    int resultado_y = interpretador.run(program, label_map, verbose);
    std::cout << "Y = " << resultado_y << "\n";


    return 0;
}