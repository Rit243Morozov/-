#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// базовый абстрактный класс Point
class Point {
protected:
    int x, y;
    bool visible;
public:
    Point(int x0 = 0, int y0 = 0) : x(x0), y(y0), visible(true) {}
    virtual ~Point() {}
    virtual void Show() = 0;
    virtual void Hide() { visible = false; }
    virtual void Fly() = 0;
    int GetX() { return x; }
    int GetY() { return y; }
};

// производный класс Krug (круг)
class Krug : public Point {
    int radius;
public:
    Krug(int x0, int y0, int r) : Point(x0, y0), radius(r) {}
    void Show() override {
        cout << "Круг: (" << x << ", " << y << "), R=" << radius << endl;
    }
    void Fly() override {
        x += rand() % 10 - 5;
        y += rand() % 10 - 5;
    }
};

int main() {
    srand(time(0));
    Krug k1(100, 100, 50);
    Krug k2(200, 200, 30);

    Point* objs[] = {&k1, &k2};

    for (int step = 0; step < 10; step++) {
        cout << "\nШаг " << step+1 << ":" << endl;
        objs[0]->Fly();
        objs[1]->Fly();
        objs[0]->Show();
        objs[1]->Show();
    }

    return 0;
}