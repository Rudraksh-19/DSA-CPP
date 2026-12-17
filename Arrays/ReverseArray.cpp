#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void display(vector<int>& arr){
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}


int main(){
    vector<int> arr = {10,20,30,40,50,60,70};
    display(arr);

    int i = 0, j = arr.size()-1;
    while(i<j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    display(arr);
}