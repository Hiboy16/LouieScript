#include <iostream>
#include <string>
#include "lexer/funcs.hpp"
int main(int, char** argv)
{
	if(argv[1]  == nullptr){
		std::cerr << "~ LouieScript \n"
       		          << "~ Argv (argument) is null"
			  << "\n~ Add an filename\n";
	}
	return 0;
}
/*
* Interpreter
* include ALL FILES
* after codiing & use func to interpret
*/

