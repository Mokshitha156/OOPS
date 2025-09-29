#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int start=0;
    int end=n-1;
    int mid;
    int ans;
    while (start <= end) {
        mid = (start + end) / 2;
        if (mid * mid == n) {
            ans = mid;
            break;
        }
        if (mid * mid < n) {
            ans = mid;
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
