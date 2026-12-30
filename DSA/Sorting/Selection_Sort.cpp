#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

//By find Minimum element from each Window and swapping with the window's first element
//Size of Window decreases from first to last

//Time Complexity: O(n^2)
//Best Time Complexity: O(n^2)

//Space Complexity: O(1)

void print(vector<int> &vec){
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl;
}

void SelectionSort(vector<int> &vec){
    int n=vec.size();
    for(int i=0; i<n-1; i++){
        int mn=i;
        for(int j=i; j<n; j++){
            if (vec[j]<vec[mn]) mn=j;
        }
        swap(vec[mn],vec[i]);
        print(vec);
    }
}

int main() {
    vector<int> vec={1,5,56,88,34,56,23,89};
    cout<<"Array Before Sorting : "<<endl;
    print(vec);
    SelectionSort(vec);
    cout<<"Array After Sorting : "<<endl;
    print(vec);
    return 0;
}