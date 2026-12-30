#include <iostream>
#include <vector>
using namespace std;
int ind(vector<int> nums,int tar){
    int n=nums.size();
    int st=0,end=n-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if (nums[mid]==tar){
            return mid;
        }else if(nums[st]>=nums[mid]){                    //  Right Sorted
            if(nums[mid]<=tar && nums[end]>=tar){        //  For Right Sorted Part
                st=mid+1;
            }else{                                       // For Left Unsorted Part
                end=mid-1;
            }
        }else if (nums[st]<=nums[mid]){                  //   Left Sorted
            if(nums[st]<=tar && nums[mid]>=tar){        //   For Left Sorted Part
                end=mid-1;
            }else{                                      //   For Right Unsorted Part
                st=mid+1;
            }
        }
    }    
    return -1;
}
int main(){
    vector<int> vec={6,7,1,2,3,4,5};                //mid=2
    int tar=2;
    int in=ind(vec,tar);
    cout<<in<<endl;
    return 0;
}