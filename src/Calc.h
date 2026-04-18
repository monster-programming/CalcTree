#pragma once
#include "Visitor.h"
#include "Tree.h"
#include <string>

using namespace std;

class Calc : public Visitor {
	AVLTree<string, double> map;
public:
	double visitNumber(Number* n) override;
	double visitOp(Op* o) override;
	double visitVar(Var* v) override;
};