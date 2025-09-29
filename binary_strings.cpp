#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int low=0;
    int high=n-1;
    int target;
    cin>>target;
    int ans;
    while(low<=high){
        int mid;
        mid=low+(high-low)/2;
        if(arr[mid]=='1'){
              ans=mid;
              high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    cout<<ans;
}