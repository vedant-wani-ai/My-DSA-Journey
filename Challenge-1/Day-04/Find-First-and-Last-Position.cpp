class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int starting = findFirst(nums , target);
        int ending = findLast(nums , target);
        return {starting , ending};
    }
    int findFirst(vector<int>& nums, int target){
        int left = 0;
        int right = nums.size() - 1;
        int answer = -1;
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(target == nums[mid]){
                answer = mid;
                right = mid - 1;
            }
            else if(nums[mid] < target){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return answer;
    }
    int findLast(vector<int>& nums, int target){
        int left = 0;
        int right = nums.size() - 1;
        int answer = -1;
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(target == nums[mid]){
                answer = mid;
                left = mid + 1;
            }
            else if(nums[mid] < target){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return answer;
    }
};