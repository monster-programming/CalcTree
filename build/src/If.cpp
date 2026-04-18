#include "If.h"
#include "Visitor.h"

Expr* If::getCondition() { return condition; }

Expr* If::getThen() { return thenBranch; }

Expr* If::getElse() { return elseBranch; }

any If::accept(Visitor* v) { return v->visitIf(this); }