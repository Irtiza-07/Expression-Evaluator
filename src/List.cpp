#include <iostream>
#include "List.h"

using namespace std;
//head is equal to null initially
List::List()
{
    head = NULL;
}
//Making a copy of the list and adding at tail to correctly copy the elements in the correct order
List::List(const List& other){
    KeyValue* cur = other.head;
    if(!other.empty()){
        //Copies the first element in the head
        KeyValue* newnode = new KeyValue;
        newnode->key = cur->key;
        newnode->value = cur->value;
        newnode->next = NULL;
        this->head = newnode;
        //Copies the rest of elements in the node
        KeyValue* temp = this->head;
        cur = cur->next;
        while(cur != NULL){
            KeyValue* newnode = new KeyValue;
            newnode->key = cur->key;
            newnode->value = cur->value;
            newnode->next = NULL;
            while(temp->next != NULL){
                temp = temp->next;
            }
            temp->next = newnode;
            cur = cur->next;
        }
    }
}
//Adding element at head
void List::addHead(string key,string value){
    KeyValue* newnode = new KeyValue;
    newnode->key = key;
    newnode->value = value;
    newnode->next = NULL;
    if(empty()){
        head = newnode;
    }else{
        newnode->next = head;
        head = newnode;
    }
}
//Empty function
bool List::empty() const
{
    return head == NULL;
}
//deleting element at head
void List::delHead(){
    if(!empty()){
        KeyValue* temp = head;
        head = head->next;
        delete temp;
    }else{
        cout << "List is empty " << endl;
        return;
    }
}

//Getting the data at head element
string List::Key() const{
    if(!empty()){
        return head->key;
    }else{
        cout << "List is empty" << endl;
        return "\0";
    }
}
//Get value
string List::value() const{
    if(!empty()){
        return head->value;
    }else{
        cout << "List is empty" << endl;
        return "\0";
    }
}
//Function to get the head element
KeyValue* List::getheadpointer(){
    return this->head;
}
//Virtual destructor
List::~List(){
    while(!empty())
        delHead();
}

