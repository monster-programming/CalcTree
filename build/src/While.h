#pragma once
#include "Expr.h"

class While : public Expr {
	Expr* condition;
	Expr* body;

public:
	While(Expr* condition, Expr* body) : condition(condition), body(body) {};

	Expr* getCondition();
	Expr* getBody();

	any accept(Visitor* v) override;
}; 
