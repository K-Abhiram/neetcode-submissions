class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        for(int x:nums){
            int count=  0;
            for(int i:nums){
                if(i==x) count++;
            }
            if(count > n/2) return x;
        }
        return -1;
    }
};