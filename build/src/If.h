#pragma once
#include "Expr.h"

class If : public Expr {
	Expr* condition;
	Expr* thenBranch;
	Expr* elseBranch;

public:
	If(Expr* condition, Expr* thenBranch, Expr* elseBranch = nullptr) : condition(condition), thenBranch(thenBranch), elseBranch(elseBranch) {};

	Expr* getCondition();
	Expr* getThen();
	Expr* getElse();

	any accept(Visitor* v) override;
};