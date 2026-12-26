#include <iostream>
using namespace std;

class A {
private:
    int num;

public:
    A() {
        num = 100;
    }

    friend class B;   // B is friend of A
};

class B {
    
public:
    void show(A obj) {
        cout << "Number = " << obj.num;
    }
};

int main() {
    A a;
    B b;
    b.show(a);

    return 0;
}