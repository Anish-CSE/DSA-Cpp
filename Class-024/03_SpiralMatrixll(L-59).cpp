// class Solution {
// public:
//     vector<vector<int>> generateMatrix(int n) {
//         int maxC=n-1;
//         int maxR=n-1;
//         int minC=0;
//         int minR=0;
//         vector<vector<int>> matrix(n, vector<int>(n,0));
//         int a=1;
//         while(minR<=maxR && minC<=maxC){
//             for(int j=minC;j<=maxC;j++){
//                 matrix[minR][j]=a;
//                 a++;
//             }
//             minR++;
//             if(minR<=maxR && minC<=maxC){
//             for(int j=minR;j<=maxR;j++){
//                 matrix[j][maxC]=a;
//                 a++;
//             }
//             maxC--;
//             }
//             if(minR<=maxR && minC<=maxC){
//             for(int j=maxC;j>=minC;j--){
//                 matrix[maxR][j]=a;
//                 a++;
//             }
//             maxR--;
//             }
//             if(minR<=maxR && minC<=maxC){
//             for(int j=maxR;j>=minR;j--){
//                 matrix[j][minC]=a;
//                 a++;
//             }
//             minC++;
//             }
//         }
        
//         return matrix;
//     }
// };