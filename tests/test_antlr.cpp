#include "gtest/gtest.h"
#include "Executer.h"
#include "Calc.h"
#include "Expr.h"

TEST(AntlrTest, test1) {
	Executer e;
	Expr* root = e.exec("3 + 5;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 8);
}

TEST(AntlrTest, test2) {
	Executer e;
	Expr* root = e.exec("x = 5; x + 5;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 10);
}

TEST(AntlrTest, test3) {
	Executer e;
	Expr* root = e.exec("x = 5; x = x + 5;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 10);
}

TEST(AntlrTest, test4) {
	Executer e;
	Expr* root = e.exec("x = 5; y = x * 2; (y + 1) - (x ^ 2);");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, -14);
}

TEST(AntlrTest, test5) {
	Executer e;
	Expr* root = e.exec("x = 5; x = 10; x;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 10);
}

TEST(AntlrTest, test6) {
	Executer e;
	Expr* root = e.exec("x = 5; i = 2; if i > 1 then x = x - i; end; x;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 3);
}

TEST(AntlrTest, test7) {
	Executer e;
	Expr* root = e.exec("x = 5; i = 2; if i > 3 then x = x - i; end; x;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 5);
}

TEST(AntlrTest, test8) {
	Executer e;
	Expr* root = e.exec("x = 0; i = 1; while i < 5 do x = x + i; i = i + 1 end; x;");
	Calc c;
	double res = any_cast<double>(root->accept(&c));
	EXPECT_EQ(res, 10);
}