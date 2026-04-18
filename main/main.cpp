#include "PrintVisitor.h"
#include "Calc.h"
#include "Builder.h"
#include "antlr4-runtime.h"
#include "calcLexer.h"
#include "calcParser.h"
#include <iostream>

int main() {
	string val = "x = 0; i = 0; while i < 5 do x = x + i; i = i + 1; end; x;";

	antlr4::ANTLRInputStream input(val);
	calcLexer lexer(&input);
	antlr4::CommonTokenStream tokens(&lexer);
	calcParser parser(&tokens);
	antlr4::tree::ParseTree* tree = parser.prog();

	Builder builder;

	try {
		any result = builder.visit(tree);
		Expr* expr = any_cast<Expr*>(result);
		
		Calc calcV;

		PrintVisitor pv;
		
		double res = expr->accept(&calcV);

		cout << res;
	}
	catch (const std::bad_any_cast& e) {
		std::cerr << "Error: Type mismatch in visitor!" << std::endl;
	}
	catch (const std::exception& e) {
		std::cerr << "Parser error: " << e.what() << std::endl;
	}

	return 0;
}