class Solution {
public:
    vector<vector<int>>dp;
    bool ispred(string &s1,string &s2){
        int n1=s1.length();
        int n2=s2.length();
        if(n2-n1!=1) return false;
        bool leave=false;
        int i=0;
        int j=0;
        while(i<n1 && j<n2){
            if(s1[i]==s2[j]){
                i++;
                j++;
            }
            else if(s1[i]!=s2[j] && leave==false){
                leave=true;
                j++;
            }
            else if(s1[i]!=s2[j] && leave==true) return false;
        }
        return true;
    }

    int solve(vector<string>& word,int i,int prev){
        if(i==word.size()) return 0;
        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
        int ans=0;
        if(prev==-1 || ispred(word[prev],word[i])){
             ans =1+solve(word,i+1,i);
        }
        int nottake= solve(word,i+1,prev);
        return dp[i][prev+1]= max(ans,nottake);
    }
    int longestStrChain(vector<string>& words) {
        int n=words.size();
        dp.assign(n,vector<int>(n,-1));
        sort(words.begin(),words.end(),[](string &a,string &b){
            return a.length()<b.length();
        });
        return solve(words,0,-1);
    }
};