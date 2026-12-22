class Solution {
public:
    bool checkString(string s) {
        bool visB= false;
        for(char c:s){
            if(c == 'b'){
                visB=true;
            }
            else if(c == 'a'&& visB){
                return false;
            }
        }
        return true;
    }
};