#pragma once
#include "Expr.h"
#include <string>

class Visitor;
class Op :public Expr {
	string op;

	Expr* left;
	Expr* right;
public:
	Op(string _op, Expr* l, Expr* r);
	Expr* Left();
	Expr* Right();
	string getOp();

	string getName() override;
	double accept(Visitor* v) override;
};