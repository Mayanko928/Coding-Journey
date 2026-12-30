#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int mar(vector<int> vec)
{
    // int i=0,j=vec.size()-1;
    // int m1=INT_MIN;
    // int m2=INT_MIN;
    // int m=INT_MIN;
    // while(i<=j){
    //     m1=max(vec[i],m1);
    //     m2=max(vec[j],m2);
    //     m=max(m1,m2);
    //     i++;
    //     j--;
    // }

    // int n=vec[0];
    // for(int i=1;i<vec.size();i++){
    //     if (vec[i]<vec[i-1]){
    //         return vec[i];
    //     }
    // }

    int st = 0, end = vec.size() - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (vec[mid] > vec[mid - 1] && vec[mid] > vec[mid + 1])
        {
            return mid;
        }
        else if (vec[mid] > vec[mid + 1])
        {
            end = mid - 1;
        }
        else if (vec[mid] < vec[mid + 1])
        {
            st = mid + 1;
        }
    }
}
int main()
{
    vector<int> vec = {0, 3, 4, 5, 7, 9, 5, 4, 1};
    int n = mar(vec);
    cout << n << endl;
    return 0;
}