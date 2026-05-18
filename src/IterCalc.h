#include "HTable.h"
#include "Visitor.h"
#include <string>
#include <stack>

using namespace std;

class Expr;

struct StageNode {
	Expr* node;
	int stage;

	StageNode(Expr* _node) : node(_node), stage(0) {}
};

class IterCalc :public Visitor {
	HTable<string, double> map;
	stack<StageNode> s;
	stack<double> res;

public:
	IterCalc() : map(10), s(), res() {}
	double calc(Expr* root);

	double visitNumber(Number* num) override;
	double visitOp(Op* o) override;
	double visitVar(Var* v) override;
};