class Solution {
public:
    int minDeletion(string s, int k) {

        sort(s.begin(),s.end());

        vector<int> freq;
        int count = 1;

        for(int i = 1;i<s.size();i++){

            if (s[i] == s[i-1]) count++;

            else{
                freq.push_back(count);
                count = 1;
            }

        }  

        freq.push_back(count); // last element freq 

        int remove = freq.size()-k;
        if(remove<0) return 0;

        sort(freq.begin(),freq.end());

        int ans = 0;
        int i = 0;

        while(remove--){
            ans = ans + freq[i];
            i++;
        }     

        return ans;
    }
};