#include "Op.h"
#include "Visitor.h"

Op::Op(string _op, Expr* l, Expr* r) : op(_op), left(l), right(r) {};

Expr* Op::Left() { return left; }

Expr* Op::Right() { return right; }

string Op::getOp() { return op; }

string Op::getName() { return op; }

TYPE Op::getType() { return OP; }

double Op::accept(Visitor* v) {
	return v->visitOp(this);
}