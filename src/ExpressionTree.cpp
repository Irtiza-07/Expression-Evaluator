#include <iostream>
#include "ExpressionTree.h"
#include <cmath>
using namespace std;

//Default Constructor for the ExpNode
ExpNode::ExpNode(){}
//Parameterized Constructor for ExpNode
ExpNode::ExpNode(string value,ExpNode* left,ExpNode* right):val(value){
    this->left = left;
    this->right = right;
};
//Default Constructor for expression tree
ExpressionTree::ExpressionTree(){root = NULL;}
//Parameterized Constructor for expression tree
ExpressionTree::ExpressionTree(string expression){
     root = NULL;
     ShuntingYard sh(expression);
     this->createExpressionTree(sh.outputQueue);
}
//Function to Build the expression tree
void ExpressionTree::createExpressionTree(Queue<Token>& T){
    while(!T.empty()){
        Token temp = T.dequeue();
        if(temp.type != TokenType::Operator){
            ExpNode* curr = new ExpNode(temp.value,NULL,NULL);
            s.push(curr);
        }else{
            if(s.size()<2){
                cout << "The Expression is invalid" << endl;
                exit(1);
            }
            ExpNode* node2  = s.top();
            s.pop();
            ExpNode* node1 = s.top();
            s.pop();
            ExpNode* curr = new ExpNode(temp.value,node1,node2);
            s.push(curr);
        }
    }
    if(s.size()<1){
        cout << "The Expression is invalid" << endl;
        exit(1);
    }
    this->root = s.top();
    s.pop();
}
//Get the root
ExpNode* ExpressionTree::getRoot(){
    return this->root;
}
//Function to delete the elements in the expression tree
void ExpressionTree::deleteExpTree(ExpNode* root){
    if(root == NULL) return;
    deleteExpTree(root->left);
    deleteExpTree(root->right);
    delete root;
}

// Helper function to perform the operation
double performCalculation(double op1, double op2, const std::string& op) {
    if (op == "+") return op1 + op2;
    if (op == "-") return op1 - op2;
    if (op == "*") return op1 * op2;
    if (op == "/") {
        if (op2 == 0) {
            throw std::runtime_error("Division by zero error during evaluation.");
        }
        return op1 / op2;
    }

    if (op == "^") return std::pow(op1, op2);
    if (op == "%") return std::fmod(op1, op2); // Use fmod for floating-point modulus

    throw std::runtime_error("Unknown operator: " + op);
}

    //recursive function to evaluate the expression tree
double ExpressionTree::evaluateRecursive(ExpNode* root) {
    if (root == NULL) {
        throw std::runtime_error("Evaluation error: Reached a NULL node.");
    }

    // Check if the node is an operand (Number)
    // all 'variable' strings into their numeric 'value' strings.
    if (!root->left && !root->right) {
        // This is a leaf node (an operand/number)
        try {
            return std::stod(root->val);
        } catch (const std::exception& e) {
            throw std::runtime_error("Evaluation error: Node value '" + root->val +
                                     "' is not a valid number. Did variable substitution fail?");
        }
    }

    // operator node so that we can recursively evaluate the children.
    double op1 = evaluateRecursive(root->left);
    double op2 = evaluateRecursive(root->right);

    return performCalculation(op1, op2, root->val);
}

// function to start the evaluation
double ExpressionTree::evaluate() {
    if (this->root == NULL) {
        throw std::runtime_error("Cannot evaluate an empty expression tree.");
    }
    return evaluateRecursive(this->root);
}

//Destructor
ExpressionTree::~ExpressionTree()
{
    this->deleteExpTree(this->root);
}
