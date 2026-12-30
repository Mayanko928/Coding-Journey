#include <iostream>
using namespace std;
class base
{
private:
    int data1;

public:
    int data2;
    void setdata(void);
    int getdata(void);
};

void base ::setdata()
{
    data1 = 15;
    data2 = 25;
}

int base ::getdata()
{
    return data1;
}

//If declared Publically
class derived : public base
{
private:
    int data3;

public:
    void process(void);
    void display(void);
};

//If declared Privately
// class derived : private base
// {
// private:
//     int data3;

// public:
//     void process(void);
//     void display(void);
// };

void derived ::process()
{
    data3 = data2 * getdata();
    //setdata();
}

void derived ::display()
{
    cout << "The value of data1 is : " << getdata() << endl;
    cout << "The value of data2 is : " << data2 << endl;
    cout << "The value of data1 is : " << data3 << endl;
}

int main()
{
    derived der;
    der.setdata();
    der.process();
    der.display();
    return 0;
}