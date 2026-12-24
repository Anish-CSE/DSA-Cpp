#include<iostream>
using namespace std;
int main(){
    int a[2][2]={{1,2},{3,4}};
    int b[2][2]={{5,6},{7,8}};
    int c[2][2]={0};
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){        // only for 2 X 2 matrix multipication
            c[i][j]=a[i][j]*b[i][j] + a[i][1-j]*b[1-i][j];
        }
    }
    //     for(int i=0;i<2;i++){
    //     for(int j=0;j<2;j++){        // only for 2 X 2 matrix multipication
    //         for(int k=0;k<2;k++)
    //         c[i][j]+=a[i][k]*b[k][j];   // TC = O(n^3)
    //     }
    // }
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
}