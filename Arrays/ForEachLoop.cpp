#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {45,78,96,32,1,54,62,3,56,89,8};
    //Using foreach loop to traverse array elements
    for(int ele: v){
        cout<<ele<<" ";
    }
}