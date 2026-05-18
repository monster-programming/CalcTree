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
	Expr* Left() override;
	Expr* Right() override;
	string getOp();

	string getName() override;
	TYPE getType() override;
	double accept(Visitor* v) override;
};