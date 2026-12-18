class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int answer = 0;
        while (left <= right){
            int mid = left + (right - left)/2;
            if(isPossible(piles , h , mid)){
                answer = mid;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
        return answer;
    }

    bool isPossible(vector<int>& piles , int h , int k){
        long long totalHours = 0;
        for(int i=0 ; i < piles.size() ; i++){
            totalHours += (piles[i]+k-1)/k;
        }
        return totalHours <= h ;
    }
};