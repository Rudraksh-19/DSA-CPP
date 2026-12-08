#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(7);
    cout<<"Array size : "<<v.size()<<endl;
    cout<<"Array capacity : "<<v.capacity()<<endl;
    cout<<"_____________After popping an element___________"<<endl;
    v.pop_back();
    cout<<"Array size : "<<v.size()<<endl;
    cout<<"Array capacity : "<<v.capacity()<<endl;
    cout<<"_____________After pushing 4 element___________"<<endl;
    v.push_back(100);
    v.push_back(120);
    v.push_back(130);
    v.push_back(140);
    cout<<"Array size : "<<v.size()<<endl;
    cout<<"Array capacity : "<<v.capacity()<<endl;
}