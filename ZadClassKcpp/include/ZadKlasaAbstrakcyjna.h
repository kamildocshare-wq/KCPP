#ifndef ZADKLASAABSTRAKCYJNA_H
#define ZADKLASAABSTRAKCYJNA_H

#include <iostream>
#include <string>
using namespace std;

class Figura {
    public:
    virtual double pole() = 0;
    virtual double obwod() = 0;
    virtual ~Figura(){}

};

class Prostokat : public Figura{
    private:
        float a;
        float b;
    public:
        Prostokat(float a, float b) : a(a), b(b){}
        double pole(){
            return a*b;
        }
        double obwod(){
            return 2*a + 2*b;
        }
};

class Kwadrat : public Figura{
    private:
        float a;
    public:
        Kwadrat(float a) : a(a){}
        double pole(){
            return a*a;
        }
        double obwod(){
            return 4*a;
        }
};

class Trojkat : public Figura{
    private:
        float a;
        float b;
        float c;
        float h;
    public:
        Trojkat(float h, float a, float b, float c) : a(a), b(b), c(c), h(h){}
        double pole(){
            return a*h/2;
        }
        double obwod(){
            return a+b+c;
        }
};
class Okrag : public Figura{
    private:
        float r;
        const double PI = 3.14159265358979323846;
    public:
        Okrag(float r) : r(r){}
        double pole(){
            return PI*r*r;
        }
        double obwod(){
            return PI*2*r;
        }
};


#endif // ZADKLASAABSTRAKCYJNA_H