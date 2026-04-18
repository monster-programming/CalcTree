#include "Builder.h"
#include "CreateTree.h"

Expr* Builder::build(vector<calcParser::StmtContext*>& stmts) {
	Expr* root = nullptr;
	if (!stmts.empty()) {
		visit(stmts[0]);
		root = s.top();
		s.pop();
		for (int i = 1; i < stmts.size(); ++i) {
			visit(stmts[i]);
			Expr* next = s.top();
			s.pop();
			root = CreateOp(";", root, next);
		}
	}
	return root;
}

any Builder::visitProg(calcParser::ProgContext* ctx) {
	Expr* root = build(ctx->stmt());

	return root;
}
any Builder::visitWhile(calcParser::WhileContext* ctx) {
	visit(ctx->expr());

	Expr* left = s.top();
	s.pop();

	Expr* right = build(ctx->stmt());
	
	s.push(CreateOp("while", left, right));

	return nullptr;
}

any Builder::visitIf(calcParser::IfContext* ctx) {
	visit(ctx->expr());

	Expr* left = s.top();
	s.pop();

	Expr* right = build(ctx->thenBody);

	s.push(CreateOp("if", left, right));

	return nullptr;
}

any Builder::visitEquals(calcParser::EqualsContext* ctx) {
	visit(ctx->expr());

	Expr* node = s.top();
	s.pop();

	string name = ctx->VAR()->getText();
	Expr* var = CreateVar(name);

	s.push(CreateOp("=", var, node));

	return nullptr;
}

any Builder::visitExprStmt(calcParser::ExprStmtContext* ctx) {
	visit(ctx->expr());

	return nullptr;
}

any Builder::visitNumber(calcParser::NumberContext* ctx) {
	string val = ctx->INT(0)->getText();
	if (ctx->INT().size() > 1) {
		val += "." + ctx->INT(1)->getText();
	}

	Expr* num = CreateNum(stod(val));
	s.push(num);

	return nullptr;
}

any Builder::visitParens(calcParser::ParensContext* ctx) {
	return visit(ctx->expr());
}

any Builder::visitCompare(calcParser::CompareContext* ctx) {
	visit(ctx->expr(0));
	visit(ctx->expr(1));

	Expr* right = s.top();
	s.pop();

	Expr* left = s.top();
	s.pop();

	string comp = ctx->COMP()->getText();

	s.push(CreateOp(comp, left, right));

	return nullptr;
}

any Builder::visitUminus(calcParser::UminusContext* ctx) {
	visit(ctx->expr());
	Expr* operand = s.top();
	s.pop();

	Expr* node;

	if (ctx->ADDSUB()->getText() == "-") {
		node = CreateNum(-1.0);
	}
	else {
		node = CreateNum(1.0);
	}

	s.push(CreateOp("*", node, operand));

	return nullptr;
}

any Builder::visitVar(calcParser::VarContext* ctx) {
	s.push(CreateVar(ctx->VAR()->getText()));

	return nullptr;
}

any Builder::visitDegree(calcParser::DegreeContext* ctx) {
	visit(ctx->expr(0));
	visit(ctx->expr(1));

	Expr* right = s.top();
	s.pop();
	Expr* left = s.top();
	s.pop();

	string op = ctx->DEG()->getText();
	s.push(CreateOp(op, left, right));

	return nullptr;
}

any Builder::visitAddSub(calcParser::AddSubContext* ctx) {
	visit(ctx->expr(0));
	visit(ctx->expr(1));

	Expr* right = s.top();
	s.pop();
	Expr* left = s.top();
	s.pop();

	string op = ctx->ADDSUB()->getText();
	s.push(CreateOp(op, left, right));

	return nullptr;
}


any Builder::visitMulDiv(calcParser::MulDivContext* ctx) {
	visit(ctx->expr(0));
	visit(ctx->expr(1));

	Expr* right = s.top();
	s.pop();
	Expr* left = s.top();
	s.pop();

	string op = ctx->MULDIV()->getText();
	s.push(CreateOp(op, left, right));

	return nullptr;
}