class Solution {
public:
    int minDeletion(string s, int k) {
      unordered_map<char,int>mp;
      for(auto ch:s){
        mp[ch]++;
      }  
    if(mp.size()<=k){
        return 0;

    }
    vector<int>feq;
    for(auto x:mp){
        feq.push_back(x.second);
    }
    sort(feq.begin(),feq.end());
    int remove=mp.size()-k;
    int ans=0;
    for(int i=0;i<remove;i++){
     ans+=feq[i];
    }
    return ans;

    }
};