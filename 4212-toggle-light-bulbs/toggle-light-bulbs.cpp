class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       set<int>s;
       for(auto it:bulbs){
        if(s.count(it)){
            s.erase(it);
        }
        else{
         s.insert(it);
        } 
       } 
       return vector<int>(s.begin(),s.end());
    }
};