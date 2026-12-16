#include <iostream>
using namespace std;

// simple queue using array
class Queue {
  int arr[100];
  int front, rear;
public:
  Queue() { front = 0; rear = -1; }

  void enqueue(int x) {
    if (rear == 99) {
      cout << "Queue is full" << endl;
      return;
    }
    arr[++rear] = x;
  }

  void dequeue() {
    if (front > rear) {
      cout << "Queue is empty" << endl;
      return;
    }
    cout << "Removed: " << arr[front++] << endl;
  }

  void display() {
    cout << "Queue: ";
    for (int i = front; i <= rear; i++)
      cout << arr[i] << " ";
    cout << endl;
  }
};

int main() {
  Queue q;
  q.enqueue(5);
  q.enqueue(15);
  q.enqueue(25);
  q.display();
  q.dequeue();
  q.display();
  return 0;
}
