#include <iostream>
#include <vector>
using namespace std;

class Point {
public:
    int x;
    int y;

    Point(int x, int y) {
        this->x = x;
        this->y = y;
    };

    void Print() {
        cout << "X: " << x << " Y: " << y << endl;
    };
};

int main() {

    vector<Point> points;

    points.push_back(Point(1, 2));
    points.push_back(Point(3, 4));
    points.push_back(Point(5, 6));
    points.push_back(Point(7, 8));
    points.push_back(Point(9, 10));

    for (int i = 0; i < points.size(); i++) {
        points[i].Print();
    }

};