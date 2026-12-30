#include <iostream>
#include <vector>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
    int i = 0;
    int j = nums.size() - 1;
    while (i <= j) {
        if (nums[i] + nums[j] == target) {
            return {i,j};
        }
        if (nums[i] + nums[j] > target) {
            if (nums[i] > nums[j]) {
                i++;
            }else {
                j--;
            }
        }else {
            if (nums[i] > nums[j]) {
                j--;
            }else {
                i++;
            }
        }   
    }
    return {-1,-1};
}
int main() {
    vector<int> arr =  {1, 6, 2, 10, 3};
    vector<int> n= twoSum(arr,7);
    cout<<n[0]<<" "<<n[1]<<endl;
}