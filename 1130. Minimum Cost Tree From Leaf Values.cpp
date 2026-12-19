class Solution {
public:
    int mctFromLeafValues(vector<int>& arr) {
        int n = arr.size();
        stack<int>st;
        st.push(1e9);
        int ans = 0;
        for(int i : arr){
            while(i>=st.top()){
                int y = st.top();
                st.pop();
                ans += y*min(st.top(),i);
            }
            st.push(i);
        }
        while(st.size()>2){
            int y = st.top();
            st.pop();
            ans += y*st.top();
        }
        return ans;
    }
};
