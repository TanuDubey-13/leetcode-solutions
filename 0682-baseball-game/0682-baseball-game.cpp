class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> v;
        for(int i = 0; i < operations.size(); i++) {
            if(operations[i] == "C") {
                v.pop_back();
            }
            else if(operations[i] == "D") {
                v.push_back(v.back() * 2);
            }
            else if(operations[i] == "+") {
                int a = v.back();
                int b = v[v.size()-2];
                v.push_back(a + b);
            }
            else {
                v.push_back(stoi(operations[i]));
            }
        }
        int res = 0;
        for(int i = 0; i < v.size(); i++) {
            res += v[i];
        }
        return res;
    }
};
