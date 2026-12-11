class Solution {
public:
    void sortColors(vector<int>& nums) {
        //brute force - create three array of 0,1,2 respectively and then overwrite

        //better approach - count 0's, 1's, 2's and then overwrite

        //optimal approach- two pointer
        int n= nums.size();
        int low = 0, mid=0, high = n-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid], nums[low]);
                mid++;
                low++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};