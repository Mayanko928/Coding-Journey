#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

//Comparing each element with its succeeding element and swap 

//Time Complexity: O(n^2)
//Best Time Complexity: O(n)

//Space Complexity: O(1)

void BubbleSort(vector<int> &vec){
    int n=vec.size();
    for(int i=0; i<n-1; i++){
        int x=0;
        for(int j=0; j<n-i-1; j++){
            if (vec[j]>vec[j+1]){
                swap(vec[j],vec[j+1]);
                x=1;
            }
        }
        if(x==0) break;
    }
}

void print(vector<int> &vec){
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl;
}


int main() {
    vector<int> vec={1,5,56,88,34,56,23,89};
    cout<<"Array Before Sorting : "<<endl;
    print(vec);
    BubbleSort(vec);
    cout<<"Array After Sorting : "<<endl;
    print(vec);
    return 0;
}