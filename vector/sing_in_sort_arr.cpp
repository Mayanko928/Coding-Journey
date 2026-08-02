#include <iostream>
#include <vector>
using namespace std;
int single(vector<int> &nums){
    int n = nums.size();
    int st=0,end=n-1;
    if (n==1){
        return nums[0];
    }
    while (st<=end){
        int mid=st+(end-st)/2;
        if (mid==0 && nums[0]!=nums[1]){
            return nums[0];
        }
        if (mid==n-1 && nums[n-1]!=nums[n-2]){
            return nums[n-1];
        }
        if (nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]){
            return nums[mid];
        }
        if (mid%2==0){
            if(nums[mid]==nums[mid-1]){
                end=mid-1;
            }else{
                st=mid+1;
            }
        }
        else{
            if(nums[mid]==nums[mid-1]){
                st=mid+1;
            }else{
                end=mid-1;
            }
        }
    }
    return -1;
}
int main(){
    vector<int> vec={1,3,3,4,4,6,6,9,9,11,11,13,13};
    int n=single(vec);
    float x=5.2;
    cout<<x<<endl;
    return 0;
}