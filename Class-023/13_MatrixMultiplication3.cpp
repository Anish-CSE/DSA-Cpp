#include<iostream>
using namespace std;
int main(){
    int a[2][3]={{1,2,9},{3,4,9}};
    int b[3][2]={{5,6},{7,8},{2,4}};
    int c[2][2]={0}; // need to initialize 
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){        
            for(int k=0;k<3;k++){
                c[i][j] += a[i][k]*b[k][j];   // Every game is here 
            }
        }                             
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
}