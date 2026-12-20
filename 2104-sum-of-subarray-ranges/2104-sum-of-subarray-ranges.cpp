class Solution {
public:
    vector<int> findNse(vector<int>& nums){
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
        ans[i]=!st.empty()?st.top():n;
        st.push(i);
        }
        return ans;
    }
     vector<int> findNge(vector<int>& nums){
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
        ans[i]=!st.empty()?st.top():n;
        st.push(i);
        }
        return ans;
    }
      vector<int> findPsee(vector<int>& nums){
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
        ans[i]=!st.empty()?st.top():-1;
        st.push(i);
        }
        return ans;
    }
    vector<int> findPgee(vector<int>& nums){
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
        ans[i]=!st.empty()?st.top():-1;
        st.push(i);
        }
        return ans;
    }
    long long subArraysMins(vector<int>& nums){
        vector<int> nse=findNse(nums);
        vector<int> psee=findPsee(nums);
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int left=i-psee[i];
            int right=nse[i]-i;
            sum+=((left*right*1LL)*nums[i]*1LL);
        }
        return sum;
    }
     long long subArraysMaxs(vector<int>& nums){
        vector<int> nge=findNge(nums);
        vector<int> pgee=findPgee(nums);
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            int left=i-pgee[i];
            int right=nge[i]-i;
            sum+=((left*right*1LL)*nums[i]*1LL);
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return (subArraysMaxs(nums)-subArraysMins(nums));
    }
};