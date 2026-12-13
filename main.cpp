#include <iostream>
#include <string>
#include <stdexcept> // for catching evaluation errors
#include "ExpressionTree.h"
#include "HashTable.h"

using namespace std;

int main()
{
    string expression;
    cout << "Enter the infix expression : ";
    // Use getline to handle expressions with spaces, though cin >> expression works

    cin >> expression;

    try {
        //Build Expression Tree (Tokenize, Shunting-Yard, Tree Construction)
        ExpressionTree ex(expression);
        ExpNode* root = ex.getRoot();

        //Variable Handling
        HashTable ha;
        ha.postfixInsertion(root);

        // Call evaluate function
        double result = ex.evaluate();

        //OUTPUT THE FINAL RESULT
        cout << "\nEvaluation Result" << endl;
        cout << "Expression: " << expression << endl;
        cout << "Result: " << result << endl;

    } catch (const runtime_error& e) {
        // Catch runtime errors thrown from evaluation (like division by zero)
        // or invalid expression structure.
        cerr << "\nEvaluation Error: " << e.what() << endl;
        return 1;
    } catch (const exception& e) {
        // to catch standard exceptions
        cerr << "\nAn unexpected error occurred: " << e.what() << endl;
        return 1;
    }

    return 0;
}
