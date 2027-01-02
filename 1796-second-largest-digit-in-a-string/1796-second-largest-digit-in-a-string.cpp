class Solution {
public:
    int secondHighest(string s) {
        int n =s.length();
        vector<int> digit ;
        for(int i =0;i<n ;i++){
            if(isdigit(s[i])){
                digit.push_back(s[i]-'0');//Converts character into integer
            }
           
        }
         sort(digit.begin(),digit.end());
        int largest=-1;
        for(int i=digit.size()-1;i>=0;i--){
            if(digit[i]!=largest){//skip the duplicates elements 
                if(largest!=-1){
                    return digit[i];//largest already found retun 2nd largest 
                }
                largest =digit[i];//store the first distincit element 
            }
        }
        return -1;
        
    }
};