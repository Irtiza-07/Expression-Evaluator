#include "HashTable.h"
#include <string>
#include <iostream>
#include <sstream>

using namespace std;
//Default Constructor
HashTable::HashTable(){}
//Function to convert the key into index
int HashTable::hashfun(string key){
    int hash = gethash(key);
    int index = hash%16;
    return index;
}
//Getting hash to check duplicate
int HashTable::gethash(string key){
    int hash = 0;
    for(char c:key){
        hash = hash*31+c;
    }
    return hash;
}
//Traversing the tree to insert the values
void HashTable::insert(string key,int value){
    int index = hashfun(key);
    KY[index].addHead(key,to_string(value));
}
//Handle duplicate
bool HashTable::duplicate(string key){
    int index = hashfun(key);
    KeyValue* k = KY[index].getheadpointer();
    while(k != NULL){
        if(key  == k->key){
            return true;
        }
        k = k->next;
    }
    return false;
}
//Function to traverse the Expression Tree
void HashTable::postfixInsertion(ExpNode* root){
    if(root == NULL) return;
    int value = 0;
    postfixInsertion(root->left);
    postfixInsertion(root->right);
    if(root->val == "\0"){
        cout << "The expression is not Correct" << endl;
        exit(1);
    }
    if((root->val[0] >= 'a' && root->val[0] <= 'z' )|| (root->val[0] >= 'A' && root->val[0] <= 'Z')){
            if(!duplicate(root->val)){
                cout << "Enter the value for Variable " << root->val << ": ";
                cin >> value;
                this->insert(root->val,value);
                root->val = to_string(value);
            }else{
                int index = hashfun(root->val);
                KeyValue* k = KY[index].getheadpointer();
                while(k != NULL){
                    if(root->val == k->key){
                        root->val = k->value;
                        break;
                    }
                    k = k->next;
                }
            }
    }
}
//Virtual Destructor
HashTable::~HashTable(){}
