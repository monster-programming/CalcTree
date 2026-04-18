
// Generated from calc.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "calcVisitor.h"


/**
 * This class provides an empty implementation of calcVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  calcBaseVisitor : public calcVisitor {
public:

  virtual std::any visitProg(calcParser::ProgContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhile(calcParser::WhileContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIf(calcParser::IfContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEquals(calcParser::EqualsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprStmt(calcParser::ExprStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNumber(calcParser::NumberContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitParens(calcParser::ParensContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCompare(calcParser::CompareContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUminus(calcParser::UminusContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVar(calcParser::VarContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDegree(calcParser::DegreeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAddSub(calcParser::AddSubContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMulDiv(calcParser::MulDivContext *ctx) override {
    return visitChildren(ctx);
  }


};

