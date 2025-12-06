#include <iostream>
using namespace std;

class Stack {
    int a[100];
    int top;
    int lastTop;
public:
    Stack() {
        top = -1;
        lastTop = -1;
    }
    void push(int x) {
        lastTop = top;
        top++;
        a[top] = x;
    }
    void update(int x) {
        if (top == -1) return;
        lastTop = top;
        a[top] = x;
    }
    void redo() {
        top = lastTop;
    }
    void display() {
        for (int i = top; i >= 0; i--) cout << a[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.update(20);
    s.display();
    s.redo();
    s.display();
}
