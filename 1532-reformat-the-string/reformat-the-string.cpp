class Solution {
public:
    string reformat(string s) {
        string letters="",numbers="";
        string res= "";
        for (char i : s){
            if(isalpha(i)){
                letters+=i;
            }
            else if(isdigit(i)){
                numbers+=i;
            }

        }
       if (abs((int)letters.size() - (int)numbers.size()) > 1) {
                return "";
         }
        int i=0;
        int j=0;
        if(letters.size()>numbers.size()){
            while (i < letters.size() || j < numbers.size()) {
                if (i < letters.size()) {
                    res += letters[i++];
                }
                if (j < numbers.size()) {
                    res += numbers[j++];
                }
            }
        }
        else{
             while (i < letters.size() || j < numbers.size()) {
                if (j< numbers.size()) {
                    res += numbers[j++];
                }
                if (i < letters.size()) {
                    res += letters[i++];
                }
            }
        }
        return res;
    }
};