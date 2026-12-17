#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Array is pass by reference 
// Vector is pass by value, so we use '&' = ampercent sign

void change(vector<int>& v){
    v[2]=99;
}

int main(){
    vector<int> v = {10,65,83,24,76};
    change(v);
    cout<<v[2]<<endl;
    
}