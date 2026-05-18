#pragma once
#include "Visitor.h"
#include "Tree.h"
#include <string>
#include "HTable.h"

using namespace std;

class Calc : public Visitor {
	HTable<string, double> map;
public:
	Calc() : map(10) {};
	double visitNumber(Number* n) override;
	double visitOp(Op* o) override;
	double visitVar(Var* v) override;

	
};