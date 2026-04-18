#include "Executer.h"
#include "Builder.h"
#include "antlr4-runtime.h"
#include "calcLexer.h"
#include "calcParser.h"


Expr* Executer::exec(string val) {
	antlr4::ANTLRInputStream input(val);
	calcLexer lexer(&input);
	antlr4::CommonTokenStream tokens(&lexer);
	calcParser parser(&tokens);
	antlr4::tree::ParseTree* tree = parser.prog();

	Builder builder;

	try {
		any result = builder.visit(tree);
		return any_cast<Expr*>(result);

	}
	catch (const std::bad_any_cast& e) {
		std::cerr << "Error: Type mismatch in visitor!" << std::endl;
	}
	catch (const std::exception& e) {
		std::cerr << "Parser error: " << e.what() << std::endl;
	}
}