#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> qu;
    int choice, val;
    while(true) {
        cout << "\n** Queue **\n1. Enqueue\n2. Dequeue\n3. Display Front\n4. Display Rear\n5. Check Empty\n6. Exit\nEnter your option: ";
        cin >> choice;
        switch(choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> val;
                qu.push(val);
                break;
            case 2:
                if(qu.empty()) cout << "Queue is empty\n";
                else {
                    cout << "Dequeued: " << qu.front() << endl;
                    qu.pop();
                }
                break;
            case 3:
                if(qu.empty()) cout << "Queue is empty\n";
                else cout << "Front element: " << qu.front() << endl;
                break;
            case 4:
                if(qu.empty()) cout << "Queue is empty\n";
                else cout << "Rear element: " << qu.back() << endl;
                break;
            case 5:
                cout << (qu.empty() ? "Queue is empty" : "Queue is not empty") << endl;
                break;
            case 6:
                return 0;
            default:
                cout << "Invalid option\n";
        }
    }
}
