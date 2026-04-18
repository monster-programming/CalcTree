grammar calc;

prog	: stmt+ EOF;

stmt	: WHILE expr DO stmt* END SEP	#while
	| IF expr THEN thenBody+=stmt* (ELSE elseBody+=stmt*)? END SEP 	#if
	| VAR EQUALS expr SEP	#equals
	| expr SEP	#exprStmt
	;

expr	: '(' expr ')'		#parens
	| ADDSUB expr		#uminus
	| expr DEG expr		#degree
	| expr MULDIV expr	#mulDiv
 	| expr ADDSUB expr	#addSub
	| expr COMP expr	#compare
	| INT ('.' INT)?	#number
	| VAR			#var
	;

IF	:'if';
THEN	:'then';
ELSE	:'else';
WHILE	:'while';
DO	:'do';
END	:'end';

MULDIV	:[*/];
ADDSUB	:[+-];
EQUALS	:[=];
DEG	:'^';
SEP	:[;];

COMP	:'>' | '<' | '==' | '!=';

VAR	:[a-z]+;
INT	:[0-9]+;

WS      : [ \t\r\n]+ -> skip;