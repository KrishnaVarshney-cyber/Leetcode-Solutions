class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> on(100,0);
        for(int i=0;i<bulbs.size();i++){
            if(on[bulbs[i]-1]==0){
                on[bulbs[i]-1]=1;
            }
            else{
                on[bulbs[i]-1]=0;
            }
        }
        vector<int> ans;
        for(int i=0;i<100;i++){
            if(on[i]==1){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};