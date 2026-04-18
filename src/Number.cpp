#include "Number.h";
#include "Visitor.h"

Number::Number(double _val) : val(_val) {};

double Number::getVal() { return val; }

string Number::getName() { return to_string(val); }

double Number::accept(Visitor* v) {
	return v->visitNumber(this);
}