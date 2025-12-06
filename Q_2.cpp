#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;
    int n, a;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a;
        s.push(a);
    }
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
}
