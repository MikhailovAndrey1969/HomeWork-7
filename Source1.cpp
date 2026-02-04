#include <iostream>

void showVar(const char name[], long long adr, int size) {
	std::cout << name << ": " << adr << " " << size << std::endl;
}

int main() {

	int			varInt{};
	short		varShort{};
	long		varLong{};
	long long	varLongLong{};
	float		varFloat{};
	double		varDouble{};
	long double	varLongDouble{};
	bool		varBool{};

	std::cout << std::hex << std::endl;
	
	showVar("int",		long long(&varInt),			sizeof(varInt));
	showVar("short",	long long(&varShort),		sizeof(varShort));
	showVar("long",		long long(&varLong),		sizeof(varLong));
	showVar("long long",long long(&varLongLong),	sizeof(varLongLong));
	showVar("float",	long long(&varFloat),		sizeof(varFloat));
	showVar("double",	long long(&varDouble),		sizeof(varDouble));
	showVar("long double", long long(&varLongDouble), sizeof(varLongDouble));
	showVar("bool",		long long(&varBool),		sizeof(varBool));
	
	return 0;
}




