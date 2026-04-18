
// Generated from calc.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "calcParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by calcParser.
 */
class  calcVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by calcParser.
   */
    virtual std::any visitProg(calcParser::ProgContext *context) = 0;

    virtual std::any visitWhile(calcParser::WhileContext *context) = 0;

    virtual std::any visitIf(calcParser::IfContext *context) = 0;

    virtual std::any visitEquals(calcParser::EqualsContext *context) = 0;

    virtual std::any visitExprStmt(calcParser::ExprStmtContext *context) = 0;

    virtual std::any visitNumber(calcParser::NumberContext *context) = 0;

    virtual std::any visitParens(calcParser::ParensContext *context) = 0;

    virtual std::any visitCompare(calcParser::CompareContext *context) = 0;

    virtual std::any visitUminus(calcParser::UminusContext *context) = 0;

    virtual std::any visitVar(calcParser::VarContext *context) = 0;

    virtual std::any visitDegree(calcParser::DegreeContext *context) = 0;

    virtual std::any visitAddSub(calcParser::AddSubContext *context) = 0;

    virtual std::any visitMulDiv(calcParser::MulDivContext *context) = 0;


};

