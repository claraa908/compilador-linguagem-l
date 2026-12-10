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
    bool verbose = false;

    for(int i=0; i<argc; i++){
        string teste = argv[i];
        if(teste == "-v"){
            verbose = true;
        }
    }

    if(verbose){
        cout << "boleando verbose eh true\n";
    }

    vector<Instrucao> program;

    unordered_map<string, int> label_map;

    transf_programa(program, label_map);
    
    return 0;
}