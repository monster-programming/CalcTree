#pragma once
#include "calcBaseVisitor.h"
#include <stack>

using namespace std;

class Expr;
class Parser : public calcBaseVisitor {
	stack<Expr*> s;

public:
	any visitProg(calcParser::ProgContext *ctx) override;
	any visitWhile(calcParser::WhileContext *ctx) override;
	any visitIf(calcParser::IfContext *ctx) override;
	any visitEquals(calcParser::EqualsContext *ctx) override;
	any visitExprStmt(calcParser::ExprStmtContext *ctx) override;
	any visitNumber(calcParser::NumberContext *ctx) override;
	any visitParens(calcParser::ParensContext *ctx) override;
	any visitCompare(calcParser::CompareContext *ctx) override;
	any visitUminus(calcParser::UminusContext *ctx) override;
	any visitVar(calcParser::VarContext *ctx) override;
	any visitDegree(calcParser::DegreeContext *ctx) override;
	any visitAddSub(calcParser::AddSubContext *ctx) override;
	any visitMulDiv(calcParser::MulDivContext* ctx) override;
};