class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0,sum2=0;
        long long absdiff=0,mindiff=LLONG_MAX;
        int ans=0,j=1,n=nums.size();

        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        for(int i=0;i<n;i++){
            sum2+=nums[i];
            long long right=0;
            if(n-j!=0)
                right=(sum-sum2)/(n-j);
            absdiff=abs(sum2/j-right);
            if(mindiff>absdiff){
                mindiff=absdiff;
                ans=i;
            }
            j++;
        }
        return ans;
    }
};