class Solution {
public:
    bool threeFibonacciSum(int n) {
        if(n <= 1) return false;
        long long prev = 1;
        long long prev2 = 0;
        long long tar = n;
        
        for(int i =2 ;i<= n;i++){

            long long curr = prev + prev2;
            if(curr > tar) break;
            if(curr + prev + prev2 == tar){
                return true;
            }
            prev2 = prev;
            prev = curr;
            
        }
        return false;
    }
};