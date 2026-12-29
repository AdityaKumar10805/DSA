class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int>prefixSum(lights.size()+1);
        int n=lights.size();
        for(int i=0;i<lights.size();i++){
            if(lights[i]>0){
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                prefixSum[left]++;
                prefixSum[right+1]--;
            }
        }
       // int ans=0;
        vector<bool>covered(lights.size());
        int curr=0;
        for(int i=0;i<lights.size();i++){
            curr+=prefixSum[i];
            if(curr>0){
                covered[i]=true;
            }
        }
        int ans=0;
        int i=0;
       while(i<covered.size()){
        if(!covered[i]){
            ans++;
            i+=3;

        }else{
            i++;
        }
       }
       return ans;
    }
};