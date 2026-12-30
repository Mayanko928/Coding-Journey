#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main(){
    int maxsum=INT_MIN;
    int arr[]={1,-3,5,3,-6,8,-4,7};
//     BRUTE FORCE APPROACH
//     for (int i=0;i<8;i++){
//         for (int j=0;j<8;j++){
//             int sum=0;
//             for (int k=i;k<=j;k++){
//                 sum+=arr[k];
//             }
//             maxsum=max(sum,maxsum);
//         }
//     }
//     cout<<maxsum<<endl;

// KADANE'S ALGORITHM
    int sum=0;
    for (int i=0;i<8;i++){
        sum+=arr[i];
        maxsum=max(maxsum,sum);
        if (sum<0){
            sum=0;
        }
    }
    cout<<sum<<endl;
    return 0;
}