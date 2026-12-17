class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();

        int s = 0, e = n - 1;

        while(s <= e){
            int mid = s + (e - s) / 2;

            if(mid - 1 >= 0 && nums[mid] == nums[mid - 1]){
                int index = mid - 1;
                if(index & 1){
                    e = index - 1;
                }
                else{
                    s = mid + 1;
                }
            }
            else if(mid + 1 < n && nums[mid] == nums[mid + 1]){
                int index = mid;
                if(index & 1){
                    e = index - 1;
                }
                else{
                    s = mid + 1;
                }
            }
            else{
                return nums[mid];
            }
        }

        return nums[s];
    }
};