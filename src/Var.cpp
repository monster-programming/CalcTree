#include "Var.h"
#include "Visitor.h"

string Var::getName() { return name; }

double Var::accept(Visitor* v) { return v->visitVar(this); }