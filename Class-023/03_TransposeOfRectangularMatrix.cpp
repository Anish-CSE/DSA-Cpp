#include<iostream>
using namespace std;
int main(){
     int a[5][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
     int temp;
     for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            if(j<i){           // This will run only when row/column has extra size
            temp=a[i][j];      // Like here we have 3 rows but taken 5
            a[i][j]=a[j][i];   // So while taking transpose no problem comes
            a[j][i]=temp;
        }
        else a[j][i] = a[i][j];
    }
     }

for(int i=0;i<4;i++){
    for(int j=0;j<3;j++){
        cout<<a[i][j]<<" ";
    }
    cout<<endl;
}
}