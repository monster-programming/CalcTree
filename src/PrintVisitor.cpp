#include "PrintVisitor.h"
#include "Number.h"
#include "Op.h"
#include "Var.h"
#include <iostream>

double PrintVisitor::visitNumber(Number* n) {
	std::cout << n->getVal();
	return 0.0;
}

double PrintVisitor::visitOp(Op* o) {

	o->Left()->accept(this);

	std::cout << o->getOp();

	o->Right()->accept(this);

	return 0.0;
}


double PrintVisitor::visitVar(Var* v) {
	std::cout << v->getName();
	return 0.0;
}