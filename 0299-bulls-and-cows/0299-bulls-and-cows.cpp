class Solution {
public:
    string getHint(string secret, string guess) {
        int n = secret.size();
        unordered_map<int, int> map;

        for(int i = 0; i < n; i++) {
            map[secret[i] - '0']++;
        }

        int cow = 0;
        int bull = 0;

        // Count bulls first
        for(int i = 0; i < n; i++) {
            if(secret[i] == guess[i]) {
                bull++;
                map[secret[i] - '0']--;
            }
        }

        // Count cows using remaining frequencies
        for(int i = 0; i < n; i++) {
            if(secret[i] != guess[i]) {
                if(map[guess[i] - '0'] > 0) {
                    cow++;
                    map[guess[i] - '0']--;
                }
            }
        }

        string s;
        s += to_string(bull);
        s += 'A';
        s += to_string(cow);
        s += 'B';

        return s;
    }
};