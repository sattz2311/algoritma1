#include <iostream>
using namespace std;

const int MAX = 10;
char q[MAX];
int front = -1, rear = -1;

bool is_empty() {
    return front == -1;
}

bool is_full() {
    return rear == MAX - 1;
}

void insert(char c) {
    if (is_full()) return;
    if (is_empty()) front = rear = 0;
    else rear++;
    q[rear] = c;
}

void remove_() {
    if (is_empty()) return;
    cout << q[front] << endl;
    if (front == rear) front = rear = -1;
    else front++;
}

void display() {
    if (is_empty()) {
        cout << "Queue kosong\n";
        return;
    }
    for (int i = front; i <= rear; i++) cout << q[i] << " ";
    cout << endl;
}

int main() {
    insert('A');
    insert('R');
    insert('I');
    insert('F');

    display();

    remove_();
    remove_();

    display();

    return 0;
}
