#include <iostream>
#include "Tokenizer.h"
#include <string>
#include <vector>

using namespace std;
//Default Constructor
Token::Token(){}
//Making the constructor to initialize the token
Token::Token(TokenType t,string v):type(t),value(v){};
//Function to check if char is a var
bool Tokenizer::is_char(char c){
    return (c >= 'a' && c<= 'z') || (c >= 'A' && c <= 'Z');
}
//To check if the token is a
bool Tokenizer::is_num(char c){
    return (c >= '0' && c<= '9');
}
//To check if the char is an operator
bool Tokenizer::is_op(char c){
    return (c == '+') || (c == '-') || (c == '*') || (c == '/') || (c == '%') || (c == '^');
}
//To check if the token is left bracket
bool Tokenizer::is_leftparen(char c){
    return c == '(';
}
//To check if the token is right parenthesis
bool Tokenizer::is_rightparen(char c){
    return c == ')';
}
//To check if the token is end
bool Tokenizer::is_end(char c){
    return c == '\0';
}
//To check if the token is a whitespace
bool Tokenizer::is_whitespace(char c){
    return (c == ' ') || (c == '\n') || (c == '\t') || (c == '\r');
}
//Defining the string character to store the tokens
Tokenizer::Tokenizer(string str)
{
    Tokenize(str);
}
//Defining the Tokenize function to break the input into tokens
void Tokenizer::Tokenize(string expression){
    int length = expression.length();
    if(length == 0){
        cout << "The Expression is empty" << endl;
        exit(1);
    }
    int i = 0;
    while(i < length){
        if(is_char(expression[i])){
                string varname = "";
                while(i<length && is_char(expression[i]))
                {
                    varname += expression[i];
                    i++;
                }
            token.push_back(Token(TokenType::variable, varname));
        }else if(is_num(expression[i])){
             string num = "";
                while(i<length && is_num(expression[i]))
                {
                    num += expression[i];
                    i++;
                }
            this->token.push_back(Token(TokenType::Number, num));
        }else if(is_op(expression[i])){
            this->token.push_back(Token(TokenType::Operator, string(1, expression[i])));
            i++;
        }else if(is_leftparen(expression[i])){
            this->token.push_back(Token(TokenType::leftparen, string(1, expression[i])));
            i++;
        }else if(is_rightparen(expression[i])){
            this->token.push_back(Token(TokenType::rightparen, string(1, expression[i])));
            i++;
        }else if(is_whitespace(expression[i])){
            i++;
        }else{
            cout << "Invalid Expression" << endl;
            exit(-1);
        }
    }
        this->token.push_back(Token(TokenType::End, "\0"));
}
//Function to get Tokens
vector<Token> Tokenizer::getTokens(){
    return token;
}

