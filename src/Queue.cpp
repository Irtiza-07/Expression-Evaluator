#include <iostream>
#include "Queue.h"
#include<string>
using namespace std;

template<typename Comparable>
Queue<Comparable>::Queue()
{
    front = rear = NULL;
}
//Parameterized constructor for queue
template<typename Comparable>
Queue<Comparable>::Queue(Queue<Comparable>& other){
    if(!other.empty()){
        Node<Comparable>* temp = other.front;
        while(temp != NULL){
            this->enqueue(temp->data);
            temp = temp->next;
        }
    }else{
        front = rear = NULL;
    }
}
template<typename Comparable>
bool Queue<Comparable>::empty()
{
    return front == NULL;
}
template<typename Comparable>
void Queue<Comparable>::enqueue(const Comparable& val)
{
    Node<Comparable>* newnode = new Node<Comparable>;
    newnode->data = val;
    newnode->next = NULL;
    if(empty())
    {
        front = newnode;
    }
    else
    {
        rear->next = newnode;
    }
    rear = newnode;
}
template<typename Comparable>
Comparable Queue<Comparable>::dequeue()
{
    Comparable x;
    if(empty())
    {
        cout << "The Queue is empty" << endl;
        return x;
    }
    else{
    x = front->data;
    Node<Comparable>* temp = front;
    front = front->next;
    if(empty())
    {
        rear = NULL;
    }
    delete temp;
    }
    return x;
}
template<typename Comparable>
Queue<Comparable>::~Queue(){
    while(!empty())
        this->dequeue();
}
//To run the template class
template class Queue<Token>;


