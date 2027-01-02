class Solution {
public:
    int secondHighest(string s) {
      sort(s.begin(),s.end());
      int  large=-1;
      
      for(int i=s.size()-1;i>=0;i--){
        if(s[i]>='0'&&s[i]<='9'){
            if(large==-1||s[i]-'0'==large){
                large=s[i]-'0';
                //cout<<large;
            }else{
                return s[i]-'0';
            }
        }
      }
      return -1;
    }
};