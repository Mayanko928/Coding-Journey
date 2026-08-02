#include <iostream>
#include <vector>
#include "first.cpp"
using namespace std;
int main (){
    int arr[]={2,5,9,2,3,1,-4,-2};
    bubblesort(arr,8);
    print(arr,8);
    return 0;
}