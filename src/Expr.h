#pragma once
#include <any>
#include <string>

using namespace std;

class Visitor;
class Expr {

public:
	virtual string getName() = 0;
	virtual double accept(Visitor* v) = 0;
};