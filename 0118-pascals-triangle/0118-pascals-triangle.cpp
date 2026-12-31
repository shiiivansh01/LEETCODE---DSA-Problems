class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> arr;
        for(int i = 1; i <= numRows;i++){
            vector<int> arr1(i,1);
            
            for(int j = 1 ; j < i-1; j++){
arr1[j] = arr[i - 2][j - 1] + arr[i - 2][j];

            }
            arr.push_back(arr1);
        }
        return arr;
        
    }
};