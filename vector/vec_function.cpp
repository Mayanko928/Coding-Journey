#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<char> vec={'a','b','c','d','e'};
    cout<<vec.size()<<endl;

    vec.push_back('f');
    for (char val:vec){
        cout<<val<<" ";
    }
    cout<<endl;
    vec.pop_back();                 //remove last element
    cout<<vec.front()<<endl;        //return 1st element
    cout<<vec.back()<<endl;         //return last element
    cout<<vec.at(3)<<endl;          //return value at index x;
    cout<<vec.capacity()<<endl;
    return 0;
}