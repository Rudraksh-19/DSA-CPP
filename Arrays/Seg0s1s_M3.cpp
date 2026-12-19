#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> arr = {1,1,0,1,0,0,0,1,0,1,0,1};
    int j = arr.size() - 1;
    int i = 0;
    cout<<"Before Segregation :- "<<endl;
    for(int ele: arr){
        cout<<ele<<" ";
    }
    cout<<endl;
    while(i<j){
        if(arr[i]==0) i++;
        else if (arr[j]==1) j--;
        else if (arr[i]==1 && arr[j]==0){
            swap(arr[i],arr[j]);
            i++;
            j--; 
        }
    }
    cout<<"After Segregation :- "<<endl;
    for(int ele: arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}