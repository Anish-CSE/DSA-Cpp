#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> arr(3, vector<int>(6,0)); 
    // It just like a vector array 
    // just replace int part with a vector array
    cout<<arr.size()<<" "<<arr.capacity();
}