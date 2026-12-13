#ifndef TOKENIZER_H
#define TOKENIZER_H
#include <vector>
#include <string>

using namespace std;
//Defining the class token type
enum class TokenType{
    Number,
    Operator,
    leftparen,
    rightparen,
    variable,
    End
};
//Making a structure for each token type
struct Token{
    public:
        TokenType type;
        string value;
        //Making a Default Constructor
        Token();
        //Making a constructor to initialize each token
        Token(TokenType t,string v);
};
class Tokenizer
{
    public:
        Tokenizer(string str);
        void Tokenize(string expression);
        vector<Token> getTokens();
    private:
        vector<Token> token; //Making a vector to push values in the vector
         //Utility functions
        bool is_char(char c);
        bool is_num(char c);
        bool is_op(char c);
        bool is_leftparen(char c);
        bool is_rightparen(char c);
        bool is_whitespace(char c);
        bool is_end(char c);
};

#endif // TOKENIZER_H
