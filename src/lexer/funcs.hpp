#pragma once
#include <iostream>
#include <string>

namespace util1{
    int where(std::string txt,std::string findd){
      return txt.find(findd);
    }
    std::string getStr(std::string text, int a){
      std::string sub = text.substr(a);
      return sub;
    }
    enum class TokenType  {
      IDENTIFIER,
      INT,
      ASSN,
      Eof, // Macro c++ hate EOF so Eof
      EOL,
      TYPE,
      COMMENT, 
   };
   std::vector<std::string> keywords = {
		"int",
		"list",
		"char",
		"double",
		"def",
		"template",
		"<",
		">",
		"(",
		")",
		"()",
		".",
		"/!",
		"!\",
		"\"",
		"\"\""
  };
    struct Token{
      TokenType Type;
      std::string Val;
};
}
