#ifndef EXPRESSIONTREE_H
#define EXPRESSIONTREE_H
#include "Queue.h"
#include "ShuntingYard.h"
#include <stack>
#include <iostream>

using namespace std;
//Node structure to create an expression tree
struct ExpNode{
    string val;
    ExpNode* left;
    ExpNode* right;
    //Default Constructor
    ExpNode();
    //Constructor to initialize the node
    ExpNode(string value,ExpNode* left,ExpNode* right);
};

class ExpressionTree
{
    public:
        //Constructor
        ExpressionTree();
        //Parametrized Constructor
        ExpressionTree(string expression);
        //Virtual Destructor
        virtual ~ExpressionTree();
        //Get root
        ExpNode* getRoot();
        double evaluate();
    private:
        //Root of the expression tree
        ExpNode* root;
        //Creating the expression tree
        void createExpressionTree(Queue<Token>& T);
        //Stack to push elements
        stack<ExpNode*> s;
        //Delete Function for tree
        void deleteExpTree(ExpNode* root);
        double evaluateRecursive(ExpNode* root);
};

#endif // EXPRESSIONTREE_H

