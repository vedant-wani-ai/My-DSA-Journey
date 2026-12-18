class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(),weights.end());
        long long right = accumulate(weights.begin(),weights.end(),0LL);
        int answer = -1;
        while(left <= right){
            int mid = left + (right - left)/2;
            if(isPossible(weights , days , mid)){
                answer = mid;
                right = mid -1;
            }
            else{
                left = mid + 1;
            }
        }
        return answer;
    }
    bool isPossible(vector<int>& weight ,int days , int capacity){
        int day = 1;
        long long totalWeight = 0;
        for(int i = 0 ; i < weight.size() ; i++){
            if(totalWeight + weight[i] <= capacity){
                totalWeight += weight[i];
            }
            else{
                day += 1;
                totalWeight = 0;
                totalWeight += weight[i];
            }
        }
        return day <= days;
    }
};