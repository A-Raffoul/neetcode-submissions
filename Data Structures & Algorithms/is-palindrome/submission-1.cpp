class Solution {
public:
    bool isPalindrome(string s) {
        if(s.empty()) {return true;}
        int l = s.size() - 1 ;
        int i = 0;
        while(i < l) {
            char p1 = tolower(s[i]);
            char p2 = tolower(s[l]);

            cout << "p1: " <<  p1 << " p2: " << p2 << endl;

            if (!isAlpha(p1)  && (!isNum(p1))){
                i++;
                cout << "skipping p1";
                continue;
            }

            if (!isAlpha(p2)  && !isNum(p2)){
                l--;
                cout << "skipping l1";
                continue;
            }

            if (p1 != p2){
                return false;
            } 
            i++;
            l--;
        }
        return true;      
    }

    bool isAlpha(char c) {
        if ((c - 'a' < 0) || (c - 'a' > 26)){
            return false;
        }
        return true;
    }

    bool isNum(char c){
        cout << (int) c << endl;
        if( (int) c - 48 < 0  || (int) c - 48 > 9){
            return false;
        }
        return true;
    }
};
