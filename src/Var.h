#include "Expr.h"
#include <string>

using namespace std;

class Var : public Expr {
	string name;

public:
	Var(string _name) : name(_name) {};
	string getName() override;
	TYPE getType() override;

	Expr* Left() override;
	Expr* Right() override;

	double accept(Visitor* v) override;
};