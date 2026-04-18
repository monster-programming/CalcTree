#pragma once
#include "Expr.h"

class Number :public Expr {
	double val;

public:
	Number(double _val);
	double getVal();
	string getName() override;
	double accept(Visitor* v) override;
};