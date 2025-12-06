#include <iostream>
using namespace std;

class Stack {
    int a[100];
    int top;
public:
    Stack() {
        top = -1;
    }
    void push(int x) {
        if (top == 99) {
            cout << "Stack full\n";
            return;
        }
        top++;
        a[top] = x;
        cout << "Added\n";
    }
    void pop() {
        if (top == -1) {
            cout << "Stack empty\n";
            return;
        }
        cout << "Deleted: " << a[top] << endl;
        top--;
    }
    void display() {
        if (top == -1) {
            cout << "Stack empty\n";
            return;
        }
        cout << "Stack: ";
        for (int i = top; i >= 0; i--) cout << a[i] << " ";
        cout << endl;
    }
    void updateTop(int x) {
        if (top == -1) {
            cout << "Stack empty\n";
            return;
        }
        a[top] = x;
        cout << "Updated\n";
    }
};

int main() {
    Stack s;
    int ch, x;
    while (true) {
        cout << "1. Push"<<endl<<" 2. Pop"<<endl<<" 3. Display"<<endl<<" 4. Update Top"<<endl<<" 5. Exit"<<endl;
        cout << "Enter choice: ";
        cin >> ch;
        if (ch == 1) {
            cout << "Enter value: ";
            cin >> x;
            s.push(x);
        } else if (ch == 2) {
            s.pop();
        } else if (ch == 3) {
            s.display();
        } else if (ch == 4) {
            cout << "Enter new value: ";
            cin >> x;
            s.updateTop(x);
        } else if (ch == 5) {
            break;
        } else {
            cout << "Wrong choice\n";
        }
    }
    return 0;
}
