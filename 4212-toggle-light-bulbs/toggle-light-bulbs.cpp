class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    //    set<int>s;
    //    for(auto it:bulbs){
    //     if(s.count(it)){
    //         s.erase(it);
    //     }
    //     else{
    //      s.insert(it);
    //     } 
    //    } 
    //    return vector<int>(s.begin(),s.end());

    // using xor

    vector<int>ans(101,0);
    for(int x:bulbs){
        ans[x]^=1;
    }
    vector<int>res;
    for(int i=1;i<=100;i++){
        if(ans[i]==1){
            res.push_back(i);
        }
    }
    return res;
    }
};