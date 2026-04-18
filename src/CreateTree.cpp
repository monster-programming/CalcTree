#include "CreateTree.h"
#include "Op.h"
#include "Var.h"
#include "Number.h"
#include <iostream>


Expr* CreateNum(double val) {
	return new Number(val);
}

Expr* CreateOp(string op, Expr* left, Expr* right) {
	return new Op(op, left, right);
}

Expr* CreateVar(string name) {
	return new Var(name);
}
