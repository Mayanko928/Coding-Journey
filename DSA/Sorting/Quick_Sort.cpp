#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void QuickSort(vector<int> &vec, int low, int high){
    if(low>=high) return;
    int i=low;
    int j=high;
    int pivot=vec[low];
    while(i<j){
        while(vec[i]<=pivot && i<=high-1){
            i++;
        }
       while(vec[j]>=pivot && j>=low+1){
            j--;
        }
        if(i<j){
            swap(vec[i],vec[j]);
        }
    }
    swap(vec[low],vec[j]);

    QuickSort(vec, low, j-1);
    QuickSort(vec, j+1, high);
}

void print(vector<int> &vec){
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl;
}


int main() {
    vector<int> vec={43,50,56,23,34,59,27,89};
    cout<<"Array Before Sorting : "<<endl;
    print(vec);
    QuickSort(vec, 0, vec.size()-1);
    cout<<"Array After Sorting : "<<endl;
    print(vec);
    return 0;
}