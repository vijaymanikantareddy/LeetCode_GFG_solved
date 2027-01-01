class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        // code here
        multiset<int> st;
        for(int num : A){
            auto it = st.upper_bound(num);
            
            if(it != st.end()){
                st.erase(it);
            }
            
            st.insert(num);
        }
        
        return st.size();
    }
};