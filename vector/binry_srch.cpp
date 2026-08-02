#include <iostream>
#include <vector>
using namespace std;
int bin_srch(vector<int> vec,int target){
    int st=0;
    int end=vec.size()-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if (vec[mid]>target){
            end=mid-1;
        }else if (vec[mid]<target){
            st=mid+1;
        }else if (vec[mid]==target){
            return mid;
        }
    }
    return -1;
}
int main(){
    vector<int> vec={-1,0,2,3,5,7,8,10,12};
    int target=13;
    int x=bin_srch(vec,target);
    cout<<x<<endl;
    return 0;
}