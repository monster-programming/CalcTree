#pragma once
#include <string>

using namespace std;


class Expr;
class Executer {

public: 
	Expr* exec(string val);
};
