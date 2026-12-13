#ifndef LIST_H
#define LIST_H
#include <string>

using namespace std;
//Structure to store the KEY Value Pairs
struct KeyValue{
    string key;
    string value; //Will store the int after implicit conversion to string
    KeyValue* next;
};

// List Class Declaration
class List
{
    public:
        // constructor
        List();
        // destructor
        virtual ~List();
        // copy constructor
        List(const List& other);
        // boolean function
        bool empty() const;
        // access functions
        string Key() const;
        //Value
        string value() const;
        // add to the head
        void addHead(string key,string value);
        // delete the head
        void delHead();
        //Function to get head
        KeyValue* getheadpointer();
    private:
        //Head of the linked List
        KeyValue* head;
};

#endif // LIST_H
