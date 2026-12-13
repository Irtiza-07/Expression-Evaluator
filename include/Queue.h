#ifndef QUEUE_H
#define QUEUE_H
#include"Tokenizer.h"
#include<string>

using namespace std;

template<typename Comparable>
//Node for queue implementation
struct Node{
    Comparable data;
    Node* next;
};
//Queue implementation
template<typename Comparable>
class Queue
{
    public:
        Queue();
        Queue(Queue<Comparable>& other);
        virtual ~Queue();
        bool empty();
        void enqueue(const Comparable& val);
        Comparable dequeue();
    private:
        Node<Comparable>* front;
        Node<Comparable>* rear;
};

#endif // QUEUE_H
