#include <iostream>
#include <cmath>
using namespace std;
class content {
    int a, b;
    public:
        content(int, int);  
        void print() {
            cout<<"The value is : "<<a<<" + "<<b<<"i"<<endl;
        }
};
content :: content(int x1, int x2) {      //  It is parametized constructor
    a = x1;
    b = x2;
}

class point {
    int x, y;
    public:
        point() {}
        point(int a, int b) {
            x = a;
            y = b;
        }
        void display() {
            cout<<"The point is : ("<<x<<", "<<y<<")"<<endl;
        }
        friend void distance(point p1, point p2);
};
void distance(point p1, point p2){
    int ht = p1.x - p2.x;
    int vt = p1.y - p2.y;
    float dis = sqrt(ht * ht + vt * vt); 
    cout<<"The distance between given point is : "<<dis<<endl;
}        
int main() {
    // content c1(3,7);
    // c1.print();
    point p;
    point p1(2,6);
    p1.display();
    point p2(4,3);
    p2.display();
    distance(p1, p2);
    return 0;
}