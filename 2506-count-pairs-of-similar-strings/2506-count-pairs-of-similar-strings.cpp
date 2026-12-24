class Solution{
public:
    int similarPairs(vector<string>& words){
        map<string,int>mp;
        int ans=0;
        for(int i=0;i<words.size();i++){
            set<char>st;
            for(int j=0;j<words[i].size();j++){
                st.insert(words[i][j]);
            }
            string s="";
            for(auto x:st){
                s+=x;
            }
            ans+=mp[s];
            mp[s]++;
        }
        return ans;
    }
};