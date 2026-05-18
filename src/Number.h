#pragma once
#include "Expr.h"

class Number :public Expr {
	double val;

public:
	Number(double _val);
	double getVal();
	string getName() override;
	TYPE getType() override;

	Expr* Left() override;
	Expr* Right() override;

	double accept(Visitor* v) override;
};