#include <iostream>
#include <string>
#include "lexer/funcs.hpp"

int main()
{
	std::cout << "LouieScript Help for options\n";
	while(true)
	{
		std::string inp;
		std::getline(std::cin, inp);
		if(inp == "help")
		{
			/*
			* W.I.P
			* Ignore file for now
			*/
			std::cout << "~ help \n";
			std::cout << "~ exit \n";
		}
		if(inp == "exit")
		{
			break;
		}
	}
	return 0;
}
/*
* Interpreter
* include ALL FILES
* after coding it & add commands
*/

