class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        char smax = ' ',fmax = ' ';
        for(int i = 0; i < n; i++)
            if(s[i] >= '0' && s[i] <= '9'){
                if(s[i] > fmax) {
                    smax = fmax;
                    fmax = s[i];
                }
                else if(s[i] > smax && s[i] != fmax){
                    smax = s[i];
                }
            }
        if(smax != ' ')
            return int(smax)-48;
        return -1;
    }
};