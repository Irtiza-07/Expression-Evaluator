#ifndef SHUNTINGYARD_H
#define SHUNTINGYARD_H
#include "Tokenizer.h"
#include "Queue.h"
#include<string>
#include<stack>
#include<vector>

using namespace std;
class ShuntingYard
{
    public:
        //Default Constructor
        ShuntingYard();
        //Parameterized Constructor
        ShuntingYard(string expression);
        // check if an expression is an valid or not
        bool isValidExpression(const string& expression);
        // clears internal state for next use
        void clear();
        //Queue to store the tokens in postfix form
        Queue<Token> outputQueue;
    private:
        //Tokens from the string
        vector<Token> tokens;
        //Stack to store the operators
        stack<Token> operatorStack;
        // function to get precedence of the operators
        int getPrecedence(const string& op)const;
        // to check operator if the op is right associative
        bool isRightAssociative(const string& op)const;
        //Conversion from infix to postfix
        void infixToPostfix();
        // To check the token functioning
        // check the parenthesis is valid or not
        bool validateParenthesis(const vector<Token>& tokens);
        // Check operator placement
        bool validateOperators(const vector<Token>& tokens);

};

#endif // SHUNTINGYARD_H
