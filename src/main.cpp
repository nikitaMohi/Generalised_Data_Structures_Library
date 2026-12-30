#include <iostream>
#include <string>
#include "SinglyLLL.h"
#include "SinglyCLL.h"
#include "DoublyLLL.h"
#include "DoublyCLL.h"
#include "Stack.h"
#include "Queue.h"

int main()
{
    std::cout << "\nSinglyLLL:\n";
    SinglyLLL<int> sll;
    sll.InsertFirst(20);
    sll.InsertFirst(10);
    sll.InsertLast(40);
    sll.InsertAtPos(30, 3);
    sll.Display();
    sll.DeleteAtPos(2);
    sll.DeleteFirst();
    sll.DeleteLast();
    sll.Display();
    std::cout << "Count: " << sll.Count() << "\n";

    std::cout << "\nSinglyCLL:\n";
    SinglyCLL<int> scl;
    scl.InsertFirst(20);
    scl.InsertFirst(10);
    scl.InsertLast(40);
    scl.InsertAtPos(30, 3);
    scl.Display();
    scl.DeleteAtPos(2);
    scl.DeleteFirst();
    scl.DeleteLast();
    scl.Display();
    std::cout << "Count: " << scl.Count() << "\n";

    std::cout << "\nDoublyLLL:\n";
    DoublyLLL<int> dll;
    dll.InsertFirst(20);
    dll.InsertFirst(10);
    dll.InsertLast(40);
    dll.InsertAtPos(30, 3);
    dll.Display();
    dll.DeleteAtPos(2);
    dll.DeleteFirst();
    dll.DeleteLast();
    dll.Display();
    std::cout << "Count: " << dll.Count() << "\n";

    std::cout << "\nDoublyCLL:\n";
    DoublyCLL<int> dcl;
    dcl.InsertFirst(20);
    dcl.InsertFirst(10);
    dcl.InsertLast(40);
    dcl.InsertAtPos(30, 3);
    dcl.Display();
    dcl.DeleteAtPos(2);
    dcl.DeleteFirst();
    dcl.DeleteLast();
    dcl.Display();
    std::cout << "Count: " << dcl.Count() << "\n";

    std::cout << "\nStack:\n";
    Stack<std::string> stack;
    stack.Push("first");
    stack.Push("second");
    std::cout << "Popped: " << stack.Pop() << "\n";

    std::cout << "\nQueue:\n";
    Queue<std::string> queue;
    queue.Enqueue("first");
    queue.Enqueue("second");
    std::cout << "Dequeued: " << queue.Dequeue() << "\n";

    return 0;
}
