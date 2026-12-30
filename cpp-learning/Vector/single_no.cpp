#include <iostream>
#include <vector>
using namespace std;
int main(){
    int ans=0;
    vector<int> vec={1,4,6,2,1,6,4};
    for (int val:vec){
        ans^=val;
    }
    cout<<ans<<endl;
    return 0;
}