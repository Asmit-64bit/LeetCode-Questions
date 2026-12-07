class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;
        vector<string> bucket(s.size()+1,"");
        string res;
        for(char c:s){
            freq[c]++;
        }    
        for(auto& [ch, count] : freq){
            bucket[count].append(count, ch);
        }
        for(int i=s.size();i>0;i--){
            if(!bucket[i].empty()){
                res+=bucket[i];
            }
        }
        return res;
    }
};