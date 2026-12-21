class WordFilter {
public:
    unordered_map<string, int> mp;
    WordFilter(vector<string>& words) {

        for (int i = 0; i < words.size(); i++) {
            string w = words[i];

            for (int p = 0; p <= w.size(); p++) {
                for (int s = 0; s <= w.size(); s++) {
                    string key = w.substr(0, p) + "#" + w.substr(s);

                    mp[key] = i;
                }
            }
        }
    }

    int f(string pref, string suff) {
        string key = pref + "#" + suff;

        if (mp.find(key) != mp.end()) {
            return mp[key];
        }
        return -1;
    }
};

/**
 * Your WordFilter object will be instantiated and called as such:
 * WordFilter* obj = new WordFilter(words);
 * int param_1 = obj->f(pref,suff);
 */