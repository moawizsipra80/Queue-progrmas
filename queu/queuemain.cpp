#include "queue.cpp"
#include <iostream>
#include<stack>
using namespace std;


int main() {
    Queue<int> q(5);   // integer queue of size 5
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.dequeue();
    q.enqueue(60);

    cout << "Front: " << q.getfront() << endl;
    cout << "Back: " << q.getback() << endl;

    q.dequeue();
    q.display();

    return 0;
}
