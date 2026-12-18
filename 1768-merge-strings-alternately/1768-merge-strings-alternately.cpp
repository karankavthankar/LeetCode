class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n=word1.size()+word2.size(),i=0,j=0;
        string s="";

        for(int k=0;k<n;k++){
            if(i>=word1.size()){
                s.push_back(word2[j++]);
                continue;
            }
            if(j>=word2.size()){
                s.push_back(word1[i++]);
                continue;
            }

            if(k%2==0){
                s.push_back(word1[i++]);
            }else{
                s.push_back(word2[j++]);
            }
        }
        return s;
    }
};