#include "Calc.h"
#include "Number.h"
#include "Op.h"
#include "Var.h"
#include <iostream>
#include <cmath>

double Calc::visitNumber(Number* n) {
	return n->getVal();
}

double Calc::visitOp(Op* o) {
    string op = o->getOp();
    if (op == "if") {
        double cond = o->Left()->accept(this);
        if (cond != 0.0) {
            return o->Right()->accept(this);
        }
        return 0.0;
    }

    if (op == "while") {
        double res = 0.0;
        while (o->Left()->accept(this) != 0.0) {
            res = o->Right()->accept(this);
        }
        return res;
    }

    if (op == ";") {
        double leftRes = o->Left()->accept(this);
 
        std::cout << leftRes << std::endl;

        return o->Right()->accept(this);
    }

    if (op == "=") {
        string name = o->Left()->getName();
        double r = o->Right()->accept(this);
        map.add(name, r);
        return r;

    }

    double l = o->Left()->accept(this);
    double r = o->Right()->accept(this);

    if (op == "+") return l + r;
    if (op == "-") return l - r;
    if (op == "*") return l * r;
    if (op == "/") return (r != 0) ? l / r : 0.0;
	if (op == "^") return pow(l, r);
    if (op == ">") return (l > r) ? 1.0 : 0.0;
    if (op == "<") return (l < r) ? 1.0 : 0.0;


    return 0.0;
}

double Calc::visitVar(Var* v) {
    try {
        std::cout << v->getName() << " = ";
        return map.find(v->getName());
    }
    catch (...) {

    }

    return 0.0;
}