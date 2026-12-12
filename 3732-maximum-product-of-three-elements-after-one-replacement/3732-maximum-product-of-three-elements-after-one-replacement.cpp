class Solution {
public:
    long long maxProduct(vector<int>& nums) {  
        long long max1, max2;
        max1= max2= INT_MIN;
        if(abs(nums[0]) >= abs(nums[1])){   //take max of nums[0] and nums[1] as max1 and other as max2
            max1 = nums[0];
            max2= nums[1];
        }
        else{
            max2= nums[0];
            max1= nums[1];
        }
        //now find max1 and max2 among all numbers
        for(int i=2; i< nums.size(); i++){
            if(abs(nums[i]) >= abs(max1)){
                max2 = max1;
                max1= nums[i];
            }
            else if(abs(nums[i]) > abs(max2)){
                max2 = nums[i];
            }
        }

        //now we have two max numbers and we always need to modify third, so no need to take 3rd largest
        return abs(max1 * max2 * 100000);
    }
};