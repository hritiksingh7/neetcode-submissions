class Solution {
public:

    string encode(vector<string>& strs) {
        int n = strs.size();

        string encodedWord = "";

        for(int ind=0; ind<n; ind++){
            string currWord = strs[ind];
            int currWordLen = currWord.size();
            
            encodedWord += to_string(currWordLen);
            encodedWord.push_back('@');
            encodedWord += currWord;
        }

        return encodedWord;
    }

    vector<string> decode(string s) {
        int n = s.size();

        vector<string> ans;

        int ind = 0;
        int startInd = 0, len = 0;

        while(ind < n){
            // extract the length of next word
            string strLen = "";
            while(s[ind] != '@'){
                strLen.push_back(s[ind]);
                ind++;
            }

            int wordLen = stoi(strLen);

            //ind is currently at '@', increment it by 1 to move it to 1st char of the word
            ind++;

            // extract the word
            string currWord = s.substr(ind, wordLen);

            // add the word to ans vector<string>
            ans.push_back(currWord);

            // increment ind to first char just after the currWord ends
            ind += wordLen;
        }

        return ans;
    }
};
