#include "calcBaseVisitor.h"
#include "Expr.h"
#include <stack>


using namespace std;


class Builder : public calcBaseVisitor {
	stack<Expr*> s;

	Expr* build(vector<calcParser::StmtContext*>& stmts);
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