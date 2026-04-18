#include "While.h"
#include "Visitor.h"


Expr* While::getCondition() { return condition; }
Expr* While::getBody() { return body; }


any While::accept(Visitor* v) { return v->visitWhile(this); }