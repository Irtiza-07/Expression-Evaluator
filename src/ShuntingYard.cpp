#include "ShuntingYard.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;
//Default Constructor
ShuntingYard::ShuntingYard(){}
//Parameterized Constructor
ShuntingYard::ShuntingYard(string expression){
    Tokenizer tokenizer(expression);
    this->tokens = tokenizer.getTokens();
    this->infixToPostfix();
}
//Function to get precedence of operators
int ShuntingYard::getPrecedence(const string& op)const{
    if(op == "^")
        return 4;
    else if(op == "*" || op == "/" || op == "%")
        return 3;
    else if(op == "+" || op == "-")
        return 2;
    else
        return 0;
}
//To check if the op is right associative
bool ShuntingYard::isRightAssociative(const string& op)const{
    return op == "^";
}
//To convert from infix to postfix
void ShuntingYard::infixToPostfix() {
    for (int i = 0; i < this->tokens.size(); i++) {
        if (tokens[i].type == TokenType::End) {}
        if (tokens[i].type == TokenType::Operator) {
            if (this->operatorStack.empty()) {
                this->operatorStack.push(tokens[i]);
            } else {
                if (getPrecedence(operatorStack.top().value) < getPrecedence(tokens[i].value)) {
                    this->operatorStack.push(tokens[i]);
                } else if (isRightAssociative(tokens[i].value)) {
                    if (getPrecedence(operatorStack.top().value) == getPrecedence(tokens[i].value)) {
                        this->operatorStack.push(tokens[i]);
                    } else {
                        while (!operatorStack.empty() &&
                               getPrecedence(operatorStack.top().value) >= getPrecedence(tokens[i].value) &&
                               (operatorStack.top().type != TokenType::leftparen)) {
                            this->outputQueue.enqueue(operatorStack.top());
                            this->operatorStack.pop();
                        }
                        this->operatorStack.push(tokens[i]);
                    }
                } else {
                    while (!operatorStack.empty() &&
                           getPrecedence(operatorStack.top().value) >= getPrecedence(tokens[i].value) &&
                           (operatorStack.top().type != TokenType::leftparen)) {
                        this->outputQueue.enqueue(operatorStack.top());
                        this->operatorStack.pop();
                    }
                    this->operatorStack.push(tokens[i]);
                }
            }
        } else if (tokens[i].type == TokenType::leftparen) {
            this->operatorStack.push(tokens[i]);
        } else if (tokens[i].type == TokenType::rightparen) {
            while (!operatorStack.empty() && operatorStack.top().type != TokenType::leftparen) {
                this->outputQueue.enqueue(operatorStack.top());
                this->operatorStack.pop();
            }
            if (operatorStack.empty()) {
                cout << "The Expression is not Correct.The Program is exiting" << endl;
                exit(1);
            } else {
                operatorStack.pop();
            }
        } else if (tokens[i].type == TokenType::variable || tokens[i].type == TokenType::Number) {
            this->outputQueue.enqueue(tokens[i]);
        }
    }

    while (!operatorStack.empty()) {
        if (operatorStack.top().type == TokenType::leftparen) {
            cout << "The Expression is not true" << endl;
            exit(1);
        }
        this->outputQueue.enqueue(operatorStack.top());
        this->operatorStack.pop();
    }
}
//Clear Function
void ShuntingYard::clear(){
    while(!operatorStack.empty()){
        operatorStack.pop();
    }
}


