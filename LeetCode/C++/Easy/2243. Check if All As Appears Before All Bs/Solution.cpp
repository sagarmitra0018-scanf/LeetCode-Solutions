class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        int flag=-1;
        for(int i=0;i<n;i++){
           
            if(s[i]=='b'){
                flag=i;
                break;
            }
        }
            if(flag==-1){
                return true;
            }
        for(int i=flag;i<n;i++){
            if(s[i]=='a'){
                return false;
            }
        }
return true;
    }
};