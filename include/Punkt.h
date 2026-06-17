#ifndef PUNKT_H
#define PUNKT_H

class Punkt {
private:
    double x, y;
public:
    Punkt(double x = 0, double y = 0){
        this->x = x;
        this->y = y;
    };
    double getX() const {
        return x;
    };
    double getY() const {
        return y;
    };
    void setX(double x) {
        this->x = x;
    };
    void setY(double y) {
        this->y = y;};
    Punkt operator+(const Punkt& other) const {
        return Punkt(x + other.x, y + other.y);
    }
};

#endif // PUNKT_H
