class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()) return false;

        vector<int> hashs1(26, 0);   
        vector<int> hashs2(26, 0); 

        for(int i =0; i < s1.size();i++ ){
            hashs1[s1[i] - 'a']++;
            hashs2[s2[i] - 'a']++;
        }

        int matches = 0;

        for (int i =0; i < 26; i++){
            if (hashs1[i] == hashs2[i]) matches++;
        }
            cout << "matches: " << matches << endl;
            cout << endl;
        
        for (int r = s1.size(); r < s2.size(); r++){
            int l = r - s1.size();
            if (matches == 26) return true;

            char addedChar = s2[r];
            
            cout << "addedChar: " << addedChar << endl;
            hashs2[addedChar - 'a']++;
            if(hashs2[addedChar - 'a'] == hashs1[addedChar -'a']) matches++;
            else if(hashs2[addedChar -'a'] -1 == hashs1[addedChar -'a']) matches--;

            char removedChar = s2[l];

            cout << "removedChar: " << removedChar << endl;
            hashs2[removedChar - 'a']--;
            if(hashs2[removedChar - 'a'] == hashs1[removedChar -'a']) matches++;
            else if(hashs2[removedChar -'a'] +1 == hashs1[removedChar -'a']) matches--;

            cout << "matches: " << matches << endl;
            cout << endl;
        }


        return matches == 26;
    }
};
