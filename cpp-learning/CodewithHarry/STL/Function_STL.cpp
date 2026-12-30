#include <iostream>
#include <functional>
#include <algorithm>
using namespace std;
int main() {

    // Function Objects (Functor): Function wrapped in a class so that it available like an object
    int arr[]={5,3,8,6,2,10,7};
    sort(arr,arr+5);
    for (int i=0;i<size(arr);i++){
        cout<<arr[i]<<" ";
    }
    
    
    sort(arr,arr+5, greater<int>());        //Sort array in decreasing order
    cout<<endl;
    for (int i=0;i<size(arr);i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}