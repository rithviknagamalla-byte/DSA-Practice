class Solution {
public:
    int minDeletion(string s, int k) {
    
    unordered_map<int,int>mp;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
    }

    vector<int>freq;
    for(auto it:mp){
        freq.push_back(it.second);
    }
    sort(freq.begin(),freq.end());
    int ans=0;
    while(freq.size()>k){
        ans=ans+freq[0];
        freq.erase(freq.begin());
    }
    return ans;
    }   
};