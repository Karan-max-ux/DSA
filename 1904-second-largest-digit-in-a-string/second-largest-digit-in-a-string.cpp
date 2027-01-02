class Solution {
public:
    int secondHighest(string s) {
        vector<int> temp;
        vector<int> v;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                temp.push_back(s[i] - '0');
            }
        }

        for (int x : temp) {
            if (find(v.begin(), v.end(), x) == v.end()) {
                v.push_back(x);
            }
        }

        if (v.size() < 2) {
            return -1;
        }

        sort(v.begin(), v.end());

        return v[v.size() - 2];
    }
};