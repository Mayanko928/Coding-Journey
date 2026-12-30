#include <iostream>
using namespace std;

template <class T>
class vector
{
public:
    T *arr;
    int size;
    vector(int m)
    {
        size = m;
        arr = new T[size];
    }
    T dotprod(vector &v)
    {
        T sum = 0;
        for (int i = 0; i < size; i++)
        {
            sum += (this->arr[i]) * (v.arr[i]);
        }
        return sum;
    }
};

int main()
{
    vector<float> vec(3);
    vec.arr[0] = 2.3;
    vec.arr[1] = 1.5;
    vec.arr[2] = 1.7;

    vector<float> vec2(3);
    vec2.arr[0] = 2.54;
    vec2.arr[1] = 1.67;
    vec2.arr[2] = 4.17;

    cout << vec2.dotprod(vec) << endl;

    return 0;
}