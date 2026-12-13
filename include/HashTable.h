#ifndef HASHTABLE_H
#define HASHTABLE_H
#include "List.h"
#include <string>
#include <ExpressionTree.h>

using namespace std;

//Implementation using simple chaining
class HashTable
{
    public:
        //Default Constructor
        HashTable();
        //Destructor
        virtual ~HashTable();
        //void postfix traverse
        void postfixInsertion(ExpNode* root);
    private:
        //Insert function
        void insert(string key,int value);
        //Hash Function to index
        int hashfun(string key);
        //List to store the keyValue pairs
        List KY[16];
        //Handle duplicated
        bool duplicate(string key);
        //Get hash
        int gethash(string key);
};

#endif // HASHTABLE_H
