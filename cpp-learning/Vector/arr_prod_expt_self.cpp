#include <iostream>
#include <vector>
using namespace std;
// vector<int> prdt(vector<int> product){
//     int n=product.size();
//     vector<int> ans(n,1);
//     vector<int> pre(n,1);
//     vector<int> suf(n,1);
//     for(int i=1;i<n;i++){
//         pre[i]=pre[i-1]*product[i-1];
//     }
//     for(int i=n-2;i>=0;i--){
//         suf[i]=suf[i+1]*product[i+1];
//     }
//     for(int i=0;i<n;i++){
//         ans[i]=pre[i]*suf[i];
//     }
//     return ans;
// }

//                                   MORE OPTIMIZED

vector<int> prdt(vector<int> product)
{
    int pre = 1;
    int n = product.size();
    vector<int> ans(n, 1);
    for (int i = 1; i < n; i++)
    {
        ans[i] = ans[i - 1] * product[i - 1];
    }
    int suf = 1;
    for (int i = n - 2; i >= 0; i--)
    {
        suf *= product[i + 1];
        ans[i] = ans[i] * suf;
    }
    return ans;
}
int main()
{
    vector<int> arr = {1, 2, 3, 4};
    vector<int> vec = prdt(arr);
    cout << "{";
    for (int val : vec)
    {
        cout << val;
        if (val != vec[vec.size() - 1])
        {
            cout << ",";
        }
    }
    cout << "}";
    return 0;
}