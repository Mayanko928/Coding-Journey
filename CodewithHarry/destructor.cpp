#include <iostream>
#include <iomanip>
using namespace std;

class ten {
        int a = 0;
    public:
        ten() {
            cout<<"constructor is called"<<endl;
        }
        ~ten() {
            cout<<"destructor is called"<<endl;
        }
};

int main() {
    ten c1;
    return 0;
}