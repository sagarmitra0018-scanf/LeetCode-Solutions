class Solution {
public:
    void reverseString(vector<char>& s) {
        reversehelper(s,0);
    }
    void reversehelper(vector<char> & s,int i){
        if(i >= s.size()/2){
            return;
        }
        swap(s[i],s[s.size()-i-1]);
        return reversehelper(s,i+1);
    }
};