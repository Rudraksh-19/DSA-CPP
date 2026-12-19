#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int> arr = {1,0,1,0,0,0,1,0,1,1,0,1,0,1,0,0,1,0,1,0,0,1};
    int n = arr.size();
    int ones = 0;
    int zeros = 0;
    cout<<"Array before Segregation :- "<<endl;
    for(int ele: arr){
        cout<<ele<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        if(arr[i]==0) ones++;
        else zeros++;
    }
    for(int i = 0; i<ones; i++){
        arr[i]=0;
    }
    for(int i=ones;i<n;i++){
        arr[i]=1;
    }
    cout<<"Array after segregation :- "<<endl;
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}