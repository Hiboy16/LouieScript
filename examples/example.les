/!Libraries:
 "None",
 "Example"
!\
def<template<T>>
def<name<"Print">,inputs<list[char] x>> = /!
   ls.Write(x);
!\
def<name<"Other">,inputs<>,type<int>> = /! 
   return 9;
!\
int _start() = /!
	Print("Hello");
	list[T] hello = {5, 'A', "Hello"};
	for(int x=0|hello.len() = repeat(x)) = /!
		ls.Write.nl(hello[x]);
	!\
	int new& hi = 5;
	int new& idk = malloc& 5;
	ls.Write(hi|"\n");
	ls.Write.nl(hi*);
	ls.Write(idk);
	ls.Write("\n"|idk*);
	hi==idk?: /!
		ls.Write("Hi == Idk");
	!\
	empty list[char] input;
	hi==idk?: /!Loop!\ /!
		ls.Write("> ");
		ls.gci(input);
		input==["Exit"]:? /!
			break;
	!\
!\
