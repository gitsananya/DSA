class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ele1 = nums[0];
        int count = 1;

        for(int i = 1 ; i < nums.size(); i++){
            if(count == 0){
                ele1 = nums[i];
                count = 1;
            }else if(nums[i] == ele1){
                count++;
            }else{
                count--;
            }
        }

        return ele1;
    }
};