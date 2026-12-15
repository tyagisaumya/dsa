class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;long long maxi = LLONG_MIN;
        int ansstart=-1, ansend=-1;
        int start=0;
        for(int i=0;i<n;i++){
            if(sum==0) start=i;
            sum+=nums[i];
            if(sum>maxi){
                maxi=sum;
                ansstart=start;
                ansend=i;
            }
            if(sum<0) sum=0;
        }
        for(int i=ansstart;i<=ansend;i++){
        cout<<nums[i]<<" "<<endl;
        }
        return maxi;
    }
};