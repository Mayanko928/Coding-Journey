#include <iostream>
#include <vector>
#include <climits>
using namespace std;

vector<int> vec(vector<int> &vec,int size,int target){
    for (int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if((vec[i]+vec[j]==target)&i!=j){
                return {i,j};
            }
        }
    }
    return {};
}
                                //MORE OPTIMIZED
vector<int> vec1(vector<int> &vec,int size,int target){
    int i=0;
    int j=size-1;
    while (i<j){
        int pairsum=vec[i]+vec[j];
        if(pairsum==target){
            return {i,j};
        }else if(pairsum<target){
            i++;
        }else if(pairsum>target){
            j--;
        }
    }
    return{};
}
int main(){
    vector<int> vect={2,4,5,7,9,10};
    int size=vect.size();
    int target=19;
    vector<int> ans=vec1(vect,size,target);
    cout<<ans[0]<<endl;
    cout<<ans[1]<<endl;
    return 0;
}