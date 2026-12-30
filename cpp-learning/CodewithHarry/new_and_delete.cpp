#include <iostream>
using namespace std;
int main()
{
    int a = 3;
    int *ptr = &a;
    cout << "address of a is: " << ptr << endl;
    cout << "value of a is: " << *ptr << endl;

    int *p = new int(4);                                //Dynamic Allocation of memory

    cout << "address of value at p is: " << p << endl;
    cout << "value at * p is: " << *p << endl;

    int *arr= new int[4];
    *(arr+0)= 12;
    *(arr+1)= 14;
    *(arr+2)= 16;
    *(arr+3)= 18;
    // delete arr;
    delete[] arr;
    cout << "value of arr[0] is: " << arr[0] << endl;
    cout << "value of arr[1] is: " << arr[1] << endl;
    cout << "value of arr[2] is: " << arr[2] << endl;
    cout << "value of arr[3] is: " << arr[3] << endl;
    return 0;
}