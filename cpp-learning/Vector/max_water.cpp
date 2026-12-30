#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main(){
    vector<int> height={1,8,6,2,5,4,8,3,7};
    int mw = 0;
    int i=0;
    int j=height.size()-1;
    while(i<j){
        int w=j-i;
        int h=min(height[i],height[j]);
        mw=max(mw,w*h);
        (height[i]>height[j]) ? j-- : i++;
    }
    cout<<"maximum water is : "<<mw;
    return 0;
}