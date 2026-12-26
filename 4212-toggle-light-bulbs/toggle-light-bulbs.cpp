class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>mySet;
        for(int i=0;i<bulbs.size();i++){
            if(mySet.count(bulbs[i])){
                mySet.erase(bulbs[i]);
            }else{
                mySet.insert(bulbs[i]);
            }
        }
        vector<int>ans;
        for (int i:mySet){
            ans.push_back(i);
            
        }
        return ans;
        
    }
};