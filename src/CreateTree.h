#pragma once
#include <string>
#include <vector>
#include "Expr.h"

using namespace std;	

Expr* CreateNum(double val);

Expr* CreateOp(string op, Expr* left, Expr* right);

Expr* CreateVar(string name);