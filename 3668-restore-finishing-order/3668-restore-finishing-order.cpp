class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int> st(friends.begin(), friends.end());
        int i = 0;
        for(int a : order){
            if(st.find(a) != st.end()){
                friends[i] = a;
                i++;
            }
        }
        return friends;
    }
};