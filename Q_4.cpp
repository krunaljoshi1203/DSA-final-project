#include <iostream>
#include <stack>
using namespace std;

void display(stack<int> s) {
    if (s.empty()) {
        cout << "Empty";
        return;
    }
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
}

int main() {
    stack<int> s;
    s.push(5);
    s.push(15);
    s.push(25);
    display(s);
}
