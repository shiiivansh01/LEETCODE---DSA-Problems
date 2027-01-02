class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        int largest = -1;
        int s_largest = -1;
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                int d = s[i] -'0';
                arr.push_back(d);
            }
        } 
        for(int i = 0; i < arr.size(); i++){
            if(largest < arr[i]){
                s_largest = largest;
                largest = arr[i];
            }
           else if(s_largest < arr[i] && arr[i] < largest){
            s_largest = arr[i];
           }
        }
       return s_largest;      
    }
};