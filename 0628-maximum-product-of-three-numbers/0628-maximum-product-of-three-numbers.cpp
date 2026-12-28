class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int high_no = INT_MIN;
        int sec_high = INT_MIN;
        int third_high = INT_MIN;
        int min1 = INT_MAX;
        int min2 = INT_MAX;
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] > high_no){
                third_high = sec_high;
                sec_high = high_no;
                high_no = nums[i];

            }
            else if(nums[i] > sec_high){
                third_high = sec_high;
                sec_high = nums[i];
            }
            else if(nums[i] > third_high){
                third_high = nums[i];
            }
            if(nums[i] < min1){
                min2 = min1;
                min1 = nums[i];
            }
            else if(nums[i] < min2){
                min2 = nums[i];
            }
        }
        return max(high_no*sec_high*third_high,high_no*min1*min2);
    }
};