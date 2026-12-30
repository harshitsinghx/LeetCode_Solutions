/*
 * @lc app=leetcode id=2114 lang=cpp
 *
 * [2114] Maximum Number of Words Found in Sentences
 */

// @lc code=start
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        vector<int> array;
       for(int i=0;i<sentences.size();i++){
           int count=0;
         for(int j=0;j<sentences[i].size();j++){
            if(sentences[i][j] ==' '){
                count++;
            }
         }
          array.push_back(count+1);
       }
    int max=*max_element(array.begin(),array.end());
    return max;
}
};

// @lc code=end

