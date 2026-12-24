#include<iostream>
using namespace std;
int main(){
    int a[3][3]={{1,2,9},{3,4,9},{3,6,3}};
    int b[3][3]={{5,6,2},{7,8,3},{2,4,6}};
    int c[3][3]={0}; // need to initialize 
    for(int x=0;x<3;x++){
        for(int y=0;y<3;y++){        // only for 3 X 3 matrix multipication
            for(int z=0;z<3;z++){
                c[x][y] += a[x][z]*b[z][y];
            }
        }                             // TC = O(n^3)
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
}