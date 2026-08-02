#include <iostream>
#include <climits>
#include <vector>
using namespace std;
void bubblesort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if (arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    cout<<"program started"<<endl;
    int arr[6];
    cout<<"enter the elements";
    for (int i=0;i<6;i++){
        cin>>arr[i];
    }
    bubblesort(arr,6);
    print(arr,6);
    return 0;
}