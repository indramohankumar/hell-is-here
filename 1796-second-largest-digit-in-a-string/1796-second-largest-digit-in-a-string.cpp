class Solution {
public:
    int secondHighest(string s) {
        int n =s.length();
        set<int>st;
        for(int i =0;i<n ;i++){
            if(isdigit(s[i])){
                st.insert( s[i]-'0');
            }
           
        }
         if(st.size()<2) return -1;
         auto it =st.rbegin();//traverse from largest 
         it++;
         return *it ;// moves to second element 
        
    }
};