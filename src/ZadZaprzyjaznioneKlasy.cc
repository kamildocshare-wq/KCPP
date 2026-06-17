#include <iostream>

using namespace std;

class B;

class A {
private:
    int tajneA = 100;

public:
    friend class B;
    void pokazA(){
        cout << "Prywatne A = " << tajneA << endl;
    }
    void pokazB(B& b);
};

class B {
private:
    int tajneB = 200;

public:
    friend class A;
    void pokazB(){
        cout << "Prywatne B = " << tajneB << endl;
    }

    void pokazA(A& a) {
        cout << "Prywatne A = "
             << a.tajneA
             << endl;
    }
};

void A::pokazB(B& b) {
    cout << "Prywatne B = "
         << b.tajneB
         << endl;
}

int main() {
    A a;
    B b;
    a.pokazA();
    a.pokazB(b);
    b.pokazB();
    b.pokazA(a);
    //Przyjazn moze byc obustronna, ale nie musi być.
    //To ze klasa A jest zaprzyjazniona z B nie oznacza ze
    //klasa B jest zaprzyjazniona z klasa A.

    return 0;
}