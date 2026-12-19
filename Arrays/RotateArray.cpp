#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void reverse(vector<int>&arr, int i, int j){
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    int k = 3;  // rotating array to right by 3
    int n = arr.size();
    k = k % n; // to handle error [when k > len(arr)]
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
    for(int ele: arr) cout<<ele<< " ";
    cout<<endl;
}