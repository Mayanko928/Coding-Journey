#include <iostream>
#include <vector>
using namespace std;
class Solution{
public:
    void reverse(vector<int>& arr){
        int i = 0;
        int j = arr.size() - 1;
        while (i < j) {
            arr[i] = arr[i] ^ arr[j];
            arr[j] = arr[i] ^ arr[j];
            arr[i] = arr[i] ^ arr[j];
            i++;
            j--; 
        }
        for (int k: arr) {
            cout<<k<<endl;
        }
    }
};
int main() {
        vector<int> arr = {1,5,8,3,3,5,9,19};
        Solution s1;
        s1.reverse(arr);
    }