class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n= nums.size();

        vector<int> L(n) , R(n);
        stack<int> st;

        for(int i = 0 ; i < n ;i++){
            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }
            L[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = n - 1; i >= 0 ; i--){
            while(! st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }

            R[i] = st.empty() ? n : st.top();


            st.push(i);
        }

        struct Query{
            int val , idx;
        };

        vector<Query> q;
        int mx = *max_element(nums.begin() , nums.end());

        long long ans = 0;

        vector<long long> total(n);
        for(int i = 0 ; i < n ; i++){
            total[i] = 1LL *( i -  L[i])* (R[i] - i);
            ans += total[i];

            for(int k = 2 ; k * nums[i] <= mx; k++){
                q.push_back({k * nums[i] , i});
            }
        }

        sort(q.begin() , q.end() , [] (Query a , Query b){
            return a.val > b.val;
        });

        vector<int>pos(n);

        iota(pos.begin() ,pos.end() , 0);
        sort(pos.begin() , pos.end() , [&] (int a , int b){
            return nums[a] > nums[b];
        });

        set<int>a;
        int j = 0;
        for(auto qu : q){
            int th = qu.val;
            int i = qu.idx;


            while( j < n && nums[pos[j]] >= th){
                a.insert(pos[j]);
                j++;
            }

            auto it = a.lower_bound(i);
            
            int l = L[i];
            int r = R[i];

            if(it != a.end()){
                r = min(r , *it);
            }

            if(it != a.begin()){
                auto p = prev(it);
                l = max(l , *p);
            }


            long long gL = i - l;
            long long gR = r - i;

            ans += total[i] -gL * gR;
            
        }

        return ans;
        

        
        
    }
};
