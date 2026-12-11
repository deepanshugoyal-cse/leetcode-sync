class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n=nums.size();
        int res=2;
        for(int i=0; i<n; i++){
            int prodval=nums[i];
            int lcmval=nums[i];
            int gcdval=nums[i];
            for(int j=i+1; j<n; j++){
                prodval*=nums[j];
                lcmval=lcm(lcmval,nums[j]);
                gcdval=gcd(gcdval,nums[j]);

                if(prodval>lcmval*gcdval){
                    break;
                }
                if(prodval==lcmval*gcdval){
                    res=max(res,j-i+1);
                }
            }
            
        }
        return res;
    }
};