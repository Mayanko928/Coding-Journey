#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

//Increasing the size of windows from first to last and selecting the correct place of new last element by comparing it with all elements of the window

//Time Complexity: O(n^2)
//Best Time Complexity: O(n)

//Space Complexity: O(1)

void InsertionSort(vector<int> &vec){
    int n=vec.size();
    for(int i=0; i<n; i++){
        int tmp=i;
        while(tmp>0){
            if(vec[tmp]<vec[tmp-1]) swap(vec[tmp],vec[tmp-1]);
            else break;
            tmp--;
        }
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
    InsertionSort(vec);
    cout<<"Array After Sorting : "<<endl;
    print(vec);
    return 0;
}