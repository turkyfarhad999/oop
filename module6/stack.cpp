#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> st;
    int choice, val;
    while (true) {
        cout << "\n** Stack **\n1. Push\n2. Pop\n3. Display Top\n4. Check Empty\n5. Exit\nEnter your option: ";
        cin >> choice;
        switch(choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> val;
                st.push(val);
                break;
            case 2:
                if(st.empty()) cout << "Stack is empty\n";
                else {
                    cout << "Popped: " << st.top() << endl;
                    st.pop();
                }
                break;
            case 3:
                if(st.empty()) cout << "Stack is empty\n";
                else cout << "Top element: " << st.top() << endl;
                break;
            case 4:
                cout << (st.empty() ? "Stack is empty" : "Stack is not empty") << endl;
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid option\n";
        }
    }
}
