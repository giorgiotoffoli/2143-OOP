// Giorgio Toffoli
// Making a queue 08/26/26

#include <iostream>

using namespace std;

struct Node {
    int data;
    Node *next;
    //    constructor
    Node(int data) : data(data), next(nullptr) {}
};

class Queue {
    Node *front;
    Node *rear;

  public:
    Queue() {
        //        empty queue
        front = rear = nullptr;
    }

    void push(int x) {
        Node* temp = new Node(x);
        
        if (!front) {
            front = rear = temp;
        } else {
            rear->next = temp;
            rear = temp;
        }
    }

    int pop() { return 0; }
    
    void print() {
//        Itirating over a List
        Node* travel = front;
//        While front has a value
        while(travel) {
            cout << travel->data;
            if (travel->next) {
                cout << "→";
            }
            travel = travel->next;
        }
        cout << endl;
    }
};

int main(int argc, const char *argv[]) {
    Queue q;
    q.push(5);
    q.push(3);
    q.push(2);
    q.print();
    return EXIT_SUCCESS;
}
