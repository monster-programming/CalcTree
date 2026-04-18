
// Generated from calc.g4 by ANTLR 4.13.2


#include "calcVisitor.h"

#include "calcParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct CalcParserStaticData final {
  CalcParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  CalcParserStaticData(const CalcParserStaticData&) = delete;
  CalcParserStaticData(CalcParserStaticData&&) = delete;
  CalcParserStaticData& operator=(const CalcParserStaticData&) = delete;
  CalcParserStaticData& operator=(CalcParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag calcParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<CalcParserStaticData> calcParserStaticData = nullptr;

void calcParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (calcParserStaticData != nullptr) {
    return;
  }
#else
  assert(calcParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<CalcParserStaticData>(
    std::vector<std::string>{
      "prog", "stmt", "expr"
    },
    std::vector<std::string>{
      "", "'('", "')'", "'.'", "'if'", "'then'", "'else'", "'while'", "'do'", 
      "'end'", "", "", "", "'^'"
    },
    std::vector<std::string>{
      "", "", "", "", "IF", "THEN", "ELSE", "WHILE", "DO", "END", "MULDIV", 
      "ADDSUB", "EQUALS", "DEG", "SEP", "COMP", "VAR", "INT", "WS"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,18,89,2,0,7,0,2,1,7,1,2,2,7,2,1,0,4,0,8,8,0,11,0,12,0,9,1,0,1,0,1,
  	1,1,1,1,1,1,1,5,1,18,8,1,10,1,12,1,21,9,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
  	5,1,30,8,1,10,1,12,1,33,9,1,1,1,1,1,5,1,37,8,1,10,1,12,1,40,9,1,3,1,42,
  	8,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,1,55,8,1,1,2,1,2,1,
  	2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,3,2,67,8,2,1,2,3,2,70,8,2,1,2,1,2,1,2,1,
  	2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,5,2,84,8,2,10,2,12,2,87,9,2,1,2,0,1,
  	4,3,0,2,4,0,0,101,0,7,1,0,0,0,2,54,1,0,0,0,4,69,1,0,0,0,6,8,3,2,1,0,7,
  	6,1,0,0,0,8,9,1,0,0,0,9,7,1,0,0,0,9,10,1,0,0,0,10,11,1,0,0,0,11,12,5,
  	0,0,1,12,1,1,0,0,0,13,14,5,7,0,0,14,15,3,4,2,0,15,19,5,8,0,0,16,18,3,
  	2,1,0,17,16,1,0,0,0,18,21,1,0,0,0,19,17,1,0,0,0,19,20,1,0,0,0,20,22,1,
  	0,0,0,21,19,1,0,0,0,22,23,5,9,0,0,23,24,5,14,0,0,24,55,1,0,0,0,25,26,
  	5,4,0,0,26,27,3,4,2,0,27,31,5,5,0,0,28,30,3,2,1,0,29,28,1,0,0,0,30,33,
  	1,0,0,0,31,29,1,0,0,0,31,32,1,0,0,0,32,41,1,0,0,0,33,31,1,0,0,0,34,38,
  	5,6,0,0,35,37,3,2,1,0,36,35,1,0,0,0,37,40,1,0,0,0,38,36,1,0,0,0,38,39,
  	1,0,0,0,39,42,1,0,0,0,40,38,1,0,0,0,41,34,1,0,0,0,41,42,1,0,0,0,42,43,
  	1,0,0,0,43,44,5,9,0,0,44,45,5,14,0,0,45,55,1,0,0,0,46,47,5,16,0,0,47,
  	48,5,12,0,0,48,49,3,4,2,0,49,50,5,14,0,0,50,55,1,0,0,0,51,52,3,4,2,0,
  	52,53,5,14,0,0,53,55,1,0,0,0,54,13,1,0,0,0,54,25,1,0,0,0,54,46,1,0,0,
  	0,54,51,1,0,0,0,55,3,1,0,0,0,56,57,6,2,-1,0,57,58,5,1,0,0,58,59,3,4,2,
  	0,59,60,5,2,0,0,60,70,1,0,0,0,61,62,5,11,0,0,62,70,3,4,2,7,63,66,5,17,
  	0,0,64,65,5,3,0,0,65,67,5,17,0,0,66,64,1,0,0,0,66,67,1,0,0,0,67,70,1,
  	0,0,0,68,70,5,16,0,0,69,56,1,0,0,0,69,61,1,0,0,0,69,63,1,0,0,0,69,68,
  	1,0,0,0,70,85,1,0,0,0,71,72,10,6,0,0,72,73,5,13,0,0,73,84,3,4,2,7,74,
  	75,10,5,0,0,75,76,5,10,0,0,76,84,3,4,2,6,77,78,10,4,0,0,78,79,5,11,0,
  	0,79,84,3,4,2,5,80,81,10,3,0,0,81,82,5,15,0,0,82,84,3,4,2,4,83,71,1,0,
  	0,0,83,74,1,0,0,0,83,77,1,0,0,0,83,80,1,0,0,0,84,87,1,0,0,0,85,83,1,0,
  	0,0,85,86,1,0,0,0,86,5,1,0,0,0,87,85,1,0,0,0,10,9,19,31,38,41,54,66,69,
  	83,85
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  calcParserStaticData = std::move(staticData);
}

}

calcParser::calcParser(TokenStream *input) : calcParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

calcParser::calcParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  calcParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *calcParserStaticData->atn, calcParserStaticData->decisionToDFA, calcParserStaticData->sharedContextCache, options);
}

calcParser::~calcParser() {
  delete _interpreter;
}

const atn::ATN& calcParser::getATN() const {
  return *calcParserStaticData->atn;
}

std::string calcParser::getGrammarFileName() const {
  return "calc.g4";
}

const std::vector<std::string>& calcParser::getRuleNames() const {
  return calcParserStaticData->ruleNames;
}

const dfa::Vocabulary& calcParser::getVocabulary() const {
  return calcParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView calcParser::getSerializedATN() const {
  return calcParserStaticData->serializedATN;
}


//----------------- ProgContext ------------------------------------------------------------------

calcParser::ProgContext::ProgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* calcParser::ProgContext::EOF() {
  return getToken(calcParser::EOF, 0);
}

std::vector<calcParser::StmtContext *> calcParser::ProgContext::stmt() {
  return getRuleContexts<calcParser::StmtContext>();
}

calcParser::StmtContext* calcParser::ProgContext::stmt(size_t i) {
  return getRuleContext<calcParser::StmtContext>(i);
}


size_t calcParser::ProgContext::getRuleIndex() const {
  return calcParser::RuleProg;
}


std::any calcParser::ProgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitProg(this);
  else
    return visitor->visitChildren(this);
}

calcParser::ProgContext* calcParser::prog() {
  ProgContext *_localctx = _tracker.createInstance<ProgContext>(_ctx, getState());
  enterRule(_localctx, 0, calcParser::RuleProg);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(7); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(6);
      stmt();
      setState(9); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 198802) != 0));
    setState(11);
    match(calcParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StmtContext ------------------------------------------------------------------

calcParser::StmtContext::StmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t calcParser::StmtContext::getRuleIndex() const {
  return calcParser::RuleStmt;
}

void calcParser::StmtContext::copyFrom(StmtContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ExprStmtContext ------------------------------------------------------------------

calcParser::ExprContext* calcParser::ExprStmtContext::expr() {
  return getRuleContext<calcParser::ExprContext>(0);
}

tree::TerminalNode* calcParser::ExprStmtContext::SEP() {
  return getToken(calcParser::SEP, 0);
}

calcParser::ExprStmtContext::ExprStmtContext(StmtContext *ctx) { copyFrom(ctx); }


std::any calcParser::ExprStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitExprStmt(this);
  else
    return visitor->visitChildren(this);
}
//----------------- EqualsContext ------------------------------------------------------------------

tree::TerminalNode* calcParser::EqualsContext::VAR() {
  return getToken(calcParser::VAR, 0);
}

tree::TerminalNode* calcParser::EqualsContext::EQUALS() {
  return getToken(calcParser::EQUALS, 0);
}

calcParser::ExprContext* calcParser::EqualsContext::expr() {
  return getRuleContext<calcParser::ExprContext>(0);
}

tree::TerminalNode* calcParser::EqualsContext::SEP() {
  return getToken(calcParser::SEP, 0);
}

calcParser::EqualsContext::EqualsContext(StmtContext *ctx) { copyFrom(ctx); }


std::any calcParser::EqualsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitEquals(this);
  else
    return visitor->visitChildren(this);
}
//----------------- WhileContext ------------------------------------------------------------------

tree::TerminalNode* calcParser::WhileContext::WHILE() {
  return getToken(calcParser::WHILE, 0);
}

calcParser::ExprContext* calcParser::WhileContext::expr() {
  return getRuleContext<calcParser::ExprContext>(0);
}

tree::TerminalNode* calcParser::WhileContext::DO() {
  return getToken(calcParser::DO, 0);
}

tree::TerminalNode* calcParser::WhileContext::END() {
  return getToken(calcParser::END, 0);
}

tree::TerminalNode* calcParser::WhileContext::SEP() {
  return getToken(calcParser::SEP, 0);
}

std::vector<calcParser::StmtContext *> calcParser::WhileContext::stmt() {
  return getRuleContexts<calcParser::StmtContext>();
}

calcParser::StmtContext* calcParser::WhileContext::stmt(size_t i) {
  return getRuleContext<calcParser::StmtContext>(i);
}

calcParser::WhileContext::WhileContext(StmtContext *ctx) { copyFrom(ctx); }


std::any calcParser::WhileContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitWhile(this);
  else
    return visitor->visitChildren(this);
}
//----------------- IfContext ------------------------------------------------------------------

tree::TerminalNode* calcParser::IfContext::IF() {
  return getToken(calcParser::IF, 0);
}

calcParser::ExprContext* calcParser::IfContext::expr() {
  return getRuleContext<calcParser::ExprContext>(0);
}

tree::TerminalNode* calcParser::IfContext::THEN() {
  return getToken(calcParser::THEN, 0);
}

tree::TerminalNode* calcParser::IfContext::END() {
  return getToken(calcParser::END, 0);
}

tree::TerminalNode* calcParser::IfContext::SEP() {
  return getToken(calcParser::SEP, 0);
}

tree::TerminalNode* calcParser::IfContext::ELSE() {
  return getToken(calcParser::ELSE, 0);
}

std::vector<calcParser::StmtContext *> calcParser::IfContext::stmt() {
  return getRuleContexts<calcParser::StmtContext>();
}

calcParser::StmtContext* calcParser::IfContext::stmt(size_t i) {
  return getRuleContext<calcParser::StmtContext>(i);
}

calcParser::IfContext::IfContext(StmtContext *ctx) { copyFrom(ctx); }


std::any calcParser::IfContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitIf(this);
  else
    return visitor->visitChildren(this);
}
calcParser::StmtContext* calcParser::stmt() {
  StmtContext *_localctx = _tracker.createInstance<StmtContext>(_ctx, getState());
  enterRule(_localctx, 2, calcParser::RuleStmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(54);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<calcParser::WhileContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(13);
      match(calcParser::WHILE);
      setState(14);
      expr(0);
      setState(15);
      match(calcParser::DO);
      setState(19);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 198802) != 0)) {
        setState(16);
        stmt();
        setState(21);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(22);
      match(calcParser::END);
      setState(23);
      match(calcParser::SEP);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<calcParser::IfContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(25);
      match(calcParser::IF);
      setState(26);
      expr(0);
      setState(27);
      match(calcParser::THEN);
      setState(31);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 198802) != 0)) {
        setState(28);
        antlrcpp::downCast<IfContext *>(_localctx)->stmtContext = stmt();
        antlrcpp::downCast<IfContext *>(_localctx)->thenBody.push_back(antlrcpp::downCast<IfContext *>(_localctx)->stmtContext);
        setState(33);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(41);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == calcParser::ELSE) {
        setState(34);
        match(calcParser::ELSE);
        setState(38);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 198802) != 0)) {
          setState(35);
          antlrcpp::downCast<IfContext *>(_localctx)->stmtContext = stmt();
          antlrcpp::downCast<IfContext *>(_localctx)->elseBody.push_back(antlrcpp::downCast<IfContext *>(_localctx)->stmtContext);
          setState(40);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
      }
      setState(43);
      match(calcParser::END);
      setState(44);
      match(calcParser::SEP);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<calcParser::EqualsContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(46);
      match(calcParser::VAR);
      setState(47);
      match(calcParser::EQUALS);
      setState(48);
      expr(0);
      setState(49);
      match(calcParser::SEP);
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<calcParser::ExprStmtContext>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(51);
      expr(0);
      setState(52);
      match(calcParser::SEP);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

calcParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t calcParser::ExprContext::getRuleIndex() const {
  return calcParser::RuleExpr;
}

void calcParser::ExprContext::copyFrom(ExprContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- NumberContext ------------------------------------------------------------------

std::vector<tree::TerminalNode *> calcParser::NumberContext::INT() {
  return getTokens(calcParser::INT);
}

tree::TerminalNode* calcParser::NumberContext::INT(size_t i) {
  return getToken(calcParser::INT, i);
}

calcParser::NumberContext::NumberContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::NumberContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitNumber(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParensContext ------------------------------------------------------------------

calcParser::ExprContext* calcParser::ParensContext::expr() {
  return getRuleContext<calcParser::ExprContext>(0);
}

calcParser::ParensContext::ParensContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::ParensContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitParens(this);
  else
    return visitor->visitChildren(this);
}
//----------------- CompareContext ------------------------------------------------------------------

std::vector<calcParser::ExprContext *> calcParser::CompareContext::expr() {
  return getRuleContexts<calcParser::ExprContext>();
}

calcParser::ExprContext* calcParser::CompareContext::expr(size_t i) {
  return getRuleContext<calcParser::ExprContext>(i);
}

tree::TerminalNode* calcParser::CompareContext::COMP() {
  return getToken(calcParser::COMP, 0);
}

calcParser::CompareContext::CompareContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::CompareContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitCompare(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UminusContext ------------------------------------------------------------------

tree::TerminalNode* calcParser::UminusContext::ADDSUB() {
  return getToken(calcParser::ADDSUB, 0);
}

calcParser::ExprContext* calcParser::UminusContext::expr() {
  return getRuleContext<calcParser::ExprContext>(0);
}

calcParser::UminusContext::UminusContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::UminusContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitUminus(this);
  else
    return visitor->visitChildren(this);
}
//----------------- VarContext ------------------------------------------------------------------

tree::TerminalNode* calcParser::VarContext::VAR() {
  return getToken(calcParser::VAR, 0);
}

calcParser::VarContext::VarContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::VarContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitVar(this);
  else
    return visitor->visitChildren(this);
}
//----------------- DegreeContext ------------------------------------------------------------------

std::vector<calcParser::ExprContext *> calcParser::DegreeContext::expr() {
  return getRuleContexts<calcParser::ExprContext>();
}

calcParser::ExprContext* calcParser::DegreeContext::expr(size_t i) {
  return getRuleContext<calcParser::ExprContext>(i);
}

tree::TerminalNode* calcParser::DegreeContext::DEG() {
  return getToken(calcParser::DEG, 0);
}

calcParser::DegreeContext::DegreeContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::DegreeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitDegree(this);
  else
    return visitor->visitChildren(this);
}
//----------------- AddSubContext ------------------------------------------------------------------

std::vector<calcParser::ExprContext *> calcParser::AddSubContext::expr() {
  return getRuleContexts<calcParser::ExprContext>();
}

calcParser::ExprContext* calcParser::AddSubContext::expr(size_t i) {
  return getRuleContext<calcParser::ExprContext>(i);
}

tree::TerminalNode* calcParser::AddSubContext::ADDSUB() {
  return getToken(calcParser::ADDSUB, 0);
}

calcParser::AddSubContext::AddSubContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::AddSubContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitAddSub(this);
  else
    return visitor->visitChildren(this);
}
//----------------- MulDivContext ------------------------------------------------------------------

std::vector<calcParser::ExprContext *> calcParser::MulDivContext::expr() {
  return getRuleContexts<calcParser::ExprContext>();
}

calcParser::ExprContext* calcParser::MulDivContext::expr(size_t i) {
  return getRuleContext<calcParser::ExprContext>(i);
}

tree::TerminalNode* calcParser::MulDivContext::MULDIV() {
  return getToken(calcParser::MULDIV, 0);
}

calcParser::MulDivContext::MulDivContext(ExprContext *ctx) { copyFrom(ctx); }


std::any calcParser::MulDivContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<calcVisitor*>(visitor))
    return parserVisitor->visitMulDiv(this);
  else
    return visitor->visitChildren(this);
}

calcParser::ExprContext* calcParser::expr() {
   return expr(0);
}

calcParser::ExprContext* calcParser::expr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  calcParser::ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, parentState);
  calcParser::ExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 4;
  enterRecursionRule(_localctx, 4, calcParser::RuleExpr, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(69);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case calcParser::T__0: {
        _localctx = _tracker.createInstance<ParensContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;

        setState(57);
        match(calcParser::T__0);
        setState(58);
        expr(0);
        setState(59);
        match(calcParser::T__1);
        break;
      }

      case calcParser::ADDSUB: {
        _localctx = _tracker.createInstance<UminusContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;
        setState(61);
        match(calcParser::ADDSUB);
        setState(62);
        expr(7);
        break;
      }

      case calcParser::INT: {
        _localctx = _tracker.createInstance<NumberContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;
        setState(63);
        match(calcParser::INT);
        setState(66);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx)) {
        case 1: {
          setState(64);
          match(calcParser::T__2);
          setState(65);
          match(calcParser::INT);
          break;
        }

        default:
          break;
        }
        break;
      }

      case calcParser::VAR: {
        _localctx = _tracker.createInstance<VarContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;
        setState(68);
        match(calcParser::VAR);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    _ctx->stop = _input->LT(-1);
    setState(85);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(83);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<DegreeContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(71);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(72);
          match(calcParser::DEG);
          setState(73);
          expr(7);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<MulDivContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(74);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(75);
          match(calcParser::MULDIV);
          setState(76);
          expr(6);
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<AddSubContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(77);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(78);
          match(calcParser::ADDSUB);
          setState(79);
          expr(5);
          break;
        }

        case 4: {
          auto newContext = _tracker.createInstance<CompareContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(80);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(81);
          match(calcParser::COMP);
          setState(82);
          expr(4);
          break;
        }

        default:
          break;
        } 
      }
      setState(87);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

bool calcParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 2: return exprSempred(antlrcpp::downCast<ExprContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool calcParser::exprSempred(ExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 6);
    case 1: return precpred(_ctx, 5);
    case 2: return precpred(_ctx, 4);
    case 3: return precpred(_ctx, 3);

  default:
    break;
  }
  return true;
}

void calcParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  calcParserInitialize();
#else
  ::antlr4::internal::call_once(calcParserOnceFlag, calcParserInitialize);
#endif
}
