#pragma once
#include "Visitor.h"

class PrintVisitor :public Visitor {

public:
	double visitNumber(Number* n) override;
	double visitOp(Op* o) override;
	double visitVar(Var* v) override;

};
