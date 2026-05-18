#include "IterCalc.h"
#include "Number.h"
#include "Op.h"
#include "Var.h"
#include <iostream>
#include <cmath>
#include <stack>

//double IterCalc::calc(Expr* root) {
//	stack<StageNode> s;
//	stack<double> res;
//
//	s.push({root});
//
//	while (!s.empty()) {
//		StageNode& curr = s.top();
//
//		if (curr.node->getType() == NUMBER) {
//			res.push(stod(curr.node->getName()));
//			s.pop();
//		}
//
//		else if (curr.node->getType() == VAR) {
//			string name = curr.node->getName();
//			res.push(map.find(name));
//			s.pop();
//		}
//		else {
//			string op = curr.node->getName();
//
//			if (curr.stage == 0) {
//				curr.stage = 1;
//				
//				if (op == "=") {
//					if (curr.node->Right()) s.push({ curr.node->Right() });
//				}
//				else if (op == "if" || op == "while") {
//					if (curr.node->Left()) s.push({ curr.node->Left() });
//				}
//				else {
//					if (curr.node->Right()) s.push({ curr.node->Right() });
//					if (curr.node->Left()) s.push({ curr.node->Left() });
//				}
//			}
//			else {
//				if (op == "=") {
//					double r = res.top();
//					res.pop();
//					string name = curr.node->Left()->getName();
//					map.add(name, r);
//					res.push(r);
//					s.pop();
//				}
//
//				else if (op == "if") {
//					double condition = 0;
//					if (!res.empty()) {
//						condition = res.top();
//						res.pop();
//					}
//
//					s.pop();
//
//					if (condition != 0 && curr.node->Right()) s.push({ curr.node->Right() });
//					else res.push(0);
//					
//				}
//
//				else if (op == "while") {
//					double condition = 0;
//					if (!res.empty()) { 
//						condition = res.top(); 
//						res.pop();
//					}
//
//					if (condition != 0) {
//						curr.stage = 0;
//
//						if (curr.node->Right()) s.push({ curr.node->Right() });
//					}
//					else {
//						res.push(0);
//						s.pop();
//					}
//				}
//
//				else if (op == ";") {
//					double r = 0;
//					if (!res.empty()) {
//						r = res.top();
//						res.pop();
//					}
//					if (!res.empty()) res.pop();
//					res.push(r);
//					s.pop();
//				}
//				
//				else {
//					double r = res.top();
//					res.pop();
//					double l = res.top();
//					res.pop();
//
//					if (op == "+") {
//						res.push(l + r);
//					}
//					else if (op == "-") res.push(l - r);
//					else if (op == "*") res.push(l * r);
//					else if (op == "/") res.push(l / r);
//					else if (op == "^") res.push(pow(l, r));
//					else if (op == ">") res.push(l > r ? 1.0 : 0.0);
//					s.pop();
//				}
//			}
//		}
//	}
//
//	return res.top();
//}

double IterCalc::calc(Expr* root) {
    s.push({ root});

    while (!s.empty()) {
        Expr* curr = s.top().node;
        curr->accept(this);
    }

    return res.empty() ? 0 : res.top();
}

double IterCalc::visitNumber(Number* num) {
	res.push(num->getVal());
	s.pop();
	return 0;
}

double IterCalc::visitVar(Var* var) {
	res.push(map.find(var->getName()));
    s.pop();
	return 0;
}

double IterCalc::visitOp(Op* o) {
    StageNode& curr = s.top();
    string op = o->getName();

    if (curr.stage == 0) {
        curr.stage = 1;

        if (op == "=") {
            if (o->Right()) s.push({ o->Right() });
        }
        else if (op == "if" || op == "while") {
            if (o->Left()) s.push({ o->Left() });
        }
        else {
            if (o->Right()) s.push({ o->Right() });
            if (o->Left()) s.push({ o->Left() });
        }
    }
    else {
        if (op == "=") {
            double r = res.top(); res.pop();
            string name = o->Left()->getName();
            map.add(name, r);
            res.push(r);
            s.pop();
        }
        else if (op == "if") {
            double condition = 0;
            if (!res.empty()) { condition = res.top(); res.pop(); }
            s.pop();

            if (condition != 0 && o->Right()) s.push({ o->Right() });
            else res.push(0);
        }
        else if (op == "while") {
            double condition = 0;
            if (!res.empty()) { condition = res.top(); res.pop(); }

            if (condition != 0) {
                curr.stage = 0;
                if (o->Right()) s.push({ o->Right() });
            }
            else {
                res.push(0);
                s.pop();
            }
        }
        else if (op == ";") {
            double r = 0;
            if (!res.empty()) { r = res.top(); res.pop(); }
            if (!res.empty()) res.pop();
            res.push(r);
            s.pop();
        }
        else {
            double r = res.top(); res.pop();
            double l = res.top(); res.pop();

            if (op == "+") res.push(l + r);
            else if (op == "-") res.push(l - r);
            else if (op == "*") res.push(l * r);
            else if (op == "/") res.push(l / r);
            else if (op == "^") res.push(pow(l, r));
            else if (op == ">") res.push(l > r ? 1.0 : 0.0);
            s.pop();
        }
    }
    return 0;
}