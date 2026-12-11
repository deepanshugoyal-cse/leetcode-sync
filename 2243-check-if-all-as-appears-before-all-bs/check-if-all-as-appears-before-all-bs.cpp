class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        int i=n-1;
        while(i>=0 && s[i]=='b'){
            i--;
        }
        for(int j=i; j>=0; j--){
            if(s[j]=='b') return false;
        }
        return true;
    }
};