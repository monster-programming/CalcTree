#include "Var.h"
#include "Visitor.h"

string Var::getName() { return name; }

TYPE Var::getType() { return VAR; }

Expr* Var::Left() { return nullptr; }

Expr* Var::Right() { return nullptr; }

double Var::accept(Visitor* v) { return v->visitVar(this); }