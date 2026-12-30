#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

//1. Divide the array in two half until we got all single element arrays
//2. Now mege and sort each array using recursion

//Time Complexity: O(n*log(2)n)
//Best Time Complexity: O(n*log(2)n)

//Space Complexity: O(n)

void merge(vector<int> &vec, int low, int mid, int high){
    int left=low;
    int right=mid+1;
    vector<int> temp;
    while(left<=mid && right<=high){
        if (vec[left]<vec[right]){
            temp.push_back(vec[left]);
            left++;
        }else{
            temp.push_back(vec[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(vec[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(vec[right]);
        right++;
    }
    for(int i=low; i<=high; i++){
        vec[i]=temp[i-low];
    }
}

void MergeSort(vector<int> &vec, int low, int high){
    if (low==high) return;
    int mid=low+(high-low)/2;
    MergeSort(vec, low, mid);
    MergeSort(vec, mid+1, high);
    merge(vec, low, mid, high);
}

void print(vector<int> &vec){
    for(int i=0; i<vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl;
}


int main() {
    vector<int> vec={1,5,56,88,34,56,23,89};
    int n=vec.size();
    cout<<"Array Before Sorting : "<<endl;
    print(vec);
    MergeSort(vec, 0, n-1);
    cout<<"Array After Sorting : "<<endl;
    print(vec);
    return 0;
}