#pragma once
#include <any>
#include <string>

using namespace std;

enum TYPE {
	NUMBER,
	OP,
	VAR
};

class Visitor;
class Expr {

public:
	virtual string getName() = 0;
	virtual TYPE getType() = 0;
	virtual Expr* Left() = 0;
	virtual Expr* Right() = 0;
	virtual double accept(Visitor* v) = 0;
};