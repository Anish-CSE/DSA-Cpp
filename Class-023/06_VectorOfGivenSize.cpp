#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows and columns: ";
    cin>>m>>n;
    vector<int> a();    // vector array with no size and value in it 
    vector<int> b(4);   // here just the size 
    vector<int> c(4, 8);// here size is 4 and value of all is 8
    vector<int> d = {1,2,3,4}; // here intialized with values
    
    vector<vector<int>> arr(m, vector<int>(n,0));  // 2D vector array
    arr.push_back(vector<int>(4,-1));

    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr[i].size();j++){  // Observe this
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}