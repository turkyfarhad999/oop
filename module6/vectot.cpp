#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int choice, val, pos, searchVal;
    while(true) {
        cout << "\n** Linked List (Vector) **\n1. Insert\n2. Delete\n3. Update\n4. Search\n5. Display\n6. Exit\nEnter your option: ";
        cin >> choice;
        switch(choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                cout << "Enter position (0 to " << v.size() << "): ";
                cin >> pos;
                if(pos >= 0 && pos <= v.size())
                    v.insert(v.begin() + pos, val);
                else
                    cout << "Invalid position\n";
                break;
            case 2:
                cout << "Enter position to delete (0 to " << v.size()-1 << "): ";
                cin >> pos;
                if(pos >= 0 && pos < v.size())
                    v.erase(v.begin() + pos);
                else
                    cout << "Invalid position\n";
                break;
            case 3:
                cout << "Enter position to update (0 to " << v.size()-1 << "): ";
                cin >> pos;
                if(pos >= 0 && pos < v.size()) {
                    cout << "Enter new value: ";
                    cin >> val;
                    v[pos] = val;
                } else cout << "Invalid position\n";
                break;
            case 4:
                cout << "Enter value to search: ";
                cin >> searchVal;
                for(int i=0; i<v.size(); i++)
                    if(v[i] == searchVal) cout << "Found at position " << i << endl;
                break;
            case 5:
                cout << "Vector elements: ";
                for(int i : v) cout << i << " ";
                cout << endl;
                break;
            case 6:
                return 0;
            default:
                cout << "Invalid option\n";
        }
    }
}
