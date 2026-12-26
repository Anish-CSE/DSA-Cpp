// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& matrix) {
//         int maxC=matrix[0].size()-1;
//         int maxR=matrix.size()-1;
//         int minC=0;
//         int minR=0;
//         vector<int> ans;
//         while(minR<=maxR && minC<=maxC){
//             for(int j=minC;j<=maxC;j++){
//                 ans.push_back(matrix[minR][j]);
//             }
//             minR++;
//             if(minR<=maxR && minC<=maxC){
//             for(int j=minR;j<=maxR;j++){
//                 ans.push_back(matrix[j][maxC]);
//             }
//             maxC--;
//             }
//             if(minR<=maxR && minC<=maxC){
//             for(int j=maxC;j>=minC;j--){
//                 ans.push_back(matrix[maxR][j]);
//             }
//             maxR--;
//             }
//             if(minR<=maxR && minC<=maxC){
//             for(int j=maxR;j>=minR;j--){
//                 ans.push_back(matrix[j][minC]);
//             }
//             minC++;
//             }
//         }
//         return ans;
//     }
// };