#include <iostream>
#include <memory>
#include <string>

using namespace std;

class Resource {
public:
    string name;
    Resource(string n) : name(n) {}
    ~Resource() {
        cout << name << " destroyed\n";
    }
};

int main() {
    {
        unique_ptr<Resource> u_ptr = make_unique<Resource>("UniqueItem");
        cout << u_ptr->name << " is active\n";
        
        unique_ptr<Resource> moved_ptr = move(u_ptr);
    }
    cout << "--- Scope change ---\n";

    {
        shared_ptr<Resource> s_ptr1 = make_shared<Resource>("SharedItem");
        cout << "Count: " << s_ptr1.use_count() << "\n";
        
        {
            shared_ptr<Resource> s_ptr2 = s_ptr1;
            cout << "Count: " << s_ptr1.use_count() << "\n";
        }
        cout << "Count: " << s_ptr1.use_count() << "\n";
    }

    return 0;
}
