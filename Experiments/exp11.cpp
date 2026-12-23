#include <iostream>
using namespace std;

class Operations {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    string add(string a, string b) {
        return a + b;
    }
};

int main() {
    Operations obj;

    cout << "Addition of integers: " << obj.add(10, 20) << endl;
    cout << "Addition of floats: " << obj.add(10.5f, 20.5f) << endl;
    cout << "Addition of doubles: " << obj.add(10.25, 20.75) << endl;
    cout << "Addition of strings: " << obj.add("Hello ", "World") << endl;

    return 0;
}