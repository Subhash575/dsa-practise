class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        sort(strs.begin(), strs.end());

       string str1 = strs[0];
       string str2 = strs[strs.size()-1];

       int n1 = str1.size();
       int n2 = str2.size();
       int i = 0, j = 0;

       string res = "";
       while(i < n1 && j < n2){
           if(str1[i] == str2[j]) res+= str1[i];
           else{
               break;
           }
           i++;
           j++;
           
       }
       return res;
        
    }
};