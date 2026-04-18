#pragma once
#include <any>

using namespace std;

class Number;
class Op;
class If;
class While;
class Var;

class Visitor {

public:
	virtual double visitNumber(Number* num) = 0;
	virtual double visitOp(Op* o) = 0;
	virtual double visitVar(Var* v) = 0;
};