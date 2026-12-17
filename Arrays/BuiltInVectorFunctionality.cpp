#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main () {
    vector<int> v = {45,68,48,99,32,12,56,42,21};
    
    // Sorting array using built in function
    sort(v.begin(),v.end());
    for(int ele : v){
        cout<<ele<<" ";
    }
    cout<<endl;

    // Reversing array using built in function
    reverse(v.begin(),v.end());
    for(int ele : v){
        cout<<ele<<" ";
    }
    cout<<endl;

    // Sorting array by specifying positon - begining or ending
    // Sorting array from index 1st to 6th
    sort(v.begin()+1,v.end()-2);
    for(int ele : v){
        cout<<ele<<" ";
    }
}