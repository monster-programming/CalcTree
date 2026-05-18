#include "Number.h";
#include "Visitor.h"

Number::Number(double _val) : val(_val) {};

double Number::getVal() { return val; }

string Number::getName() { return to_string(val); }

TYPE Number::getType() { return NUMBER; }

Expr* Number::Left() { return nullptr; }

Expr* Number::Right() { return nullptr; }

double Number::accept(Visitor* v) {
	return v->visitNumber(this);
}