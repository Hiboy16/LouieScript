#include <iostream>
#include "funcs.hpp"
#include <string>
#include <sstream>

void lex1(std::string code){
	std::isstringstream stream(text);
	for(std::string CODE_BIT; stream >> CODE_BIT){
		for(int i=0;i<util1::keywords.size();i++){
			if(CODE_BIT == util1::keywords[1]){
				std::cout<<"INT\n";
			}
			if(CODE_BIT == util1::keywords[2])
                                std::cout<<"LIST\n";
                        } //unfinished finish it idc
		}
	}
}
