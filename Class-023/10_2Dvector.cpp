#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> a(4, vector<int>(3,0));
    a={{3,7,0,3},{4},{9,1,4},{2,3}};
    for(int i=0;i<a.size();i++){
        for(int j=0;j<a[i].size();j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}